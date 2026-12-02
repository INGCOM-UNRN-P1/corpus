# Changelog

Formato basado en [Keep a Changelog](https://keepachangelog.com/es-ES/1.1.0/);
versiones según [SemVer](https://semver.org/lang/es/).

## [2027-A.0] - 2026-12-02

### Agregado

- **sinteticos**: agregar casos de callahan y satélites de C (`7e4ae05`)
- **casos**: ingerir entregas reales de TP1 a TP8, conectar correr.py y matriz de concordancia (`5968189`)
- **ingest**: sanitizador automatico corpus ingest --anon y purga de datos personales y entregas anidadas (`2ab6b11`)
- **casos**: incorporar actividad-estudiante-ejemplo como caso sintético (`839e463`)
- **scripts**: empaquetar repositorios git como bundles y versionar archivos planos (`1d30596`)
- Limpieza de binarios en los repositorio () (`ca2375b`)
- **scripts**: agregar script para sustituir repositorios git por historiales anonimizados (`82bc67b`)
- **scripts**: agregar script para anonimizar entregas y remover comentarios no documentales (`39c1e8f`)
- **scripts**: agregar script para ejecutar make clean en directorios repo (`5e38065`)

### Corregido

- **ci**: instalar zhora en runner y omitir concordancia si faltan analizadores (`df12b68`)
- **correr**: no contar dos veces los hallazgos de la forma común (yutani.hallazgos) (`3cb205f`)

### Documentación

- **readme**: actualizar información de contacto (`a356c15`)

### Mantenimiento

- **corpus**: agregar why3 y why3 config detect para callahan (`2d35f48`)
- **corpus**: quitar alt-ergo sin candidato en ubuntu-24.04 (`47a064b`)
- **corpus**: instalar frama-c-base, alt-ergo y z3 para callahan (`a64cc64`)
- **corpus**: instalar todos los analizadores via mother (`cf61587`)
- **gitignore**: ignorar subrepositorios anidados actividad-estudiante-ejemplo y smoke_scorm (`f78e5b7`)
- **esperados**: actualizar esperados de gaff tras ola R4 y fix de for (`85c4b96`)
- **workflows**: actualizar setup-uv a v7 para soporte nativo de Node 24 (`c8093c1`)

### Otros

- repositorios historicos agregados al corpus, con un best-effort de anonimización (`7681e8e`)
- corpus stage 1 (`4e96768`)

## [0.1.0] - 2026-09-28

### Agregado

- `scripts/correr.py`: corre los analizadores sobre cada caso y compara la firma
  (veredicto y hallazgos por código y línea) con la esperada.
- `scripts/anonimizar.py`: detecta y corrige datos personales en los casos.
- Cinco casos sintéticos que reproducen hallazgos de la revisión (N-GAFF-01,
  N-GAFF-05, N-VASQUEZ-02) y el comportamiento de kaneda, spunkmeyer y daedalus.
- Plantilla de consentimiento para entregas reales.
