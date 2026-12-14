package com.fasterxml.jackson.databind.introspect;

import com.fasterxml.jackson.databind.AnnotationIntrospector;
import com.fasterxml.jackson.databind.cfg.MapperConfig;
import com.fasterxml.jackson.databind.introspect.ClassIntrospector;
import com.fasterxml.jackson.databind.util.ClassUtil;
import java.lang.annotation.Annotation;
import java.lang.reflect.AnnotatedElement;
import java.lang.reflect.Constructor;
import java.lang.reflect.Field;
import java.lang.reflect.Method;
import java.lang.reflect.Modifier;
import java.lang.reflect.Type;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.LinkedList;
import java.util.List;
import java.util.Map;

/* loaded from: classes.dex */
public final class AnnotatedClass extends Annotated {
    public static final AnnotationMap[] NO_ANNOTATION_MAPS = new AnnotationMap[0];
    public final AnnotationIntrospector _annotationIntrospector;
    public final Class<?> _class;
    public AnnotationMap _classAnnotations;
    public List<AnnotatedConstructor> _constructors;
    public List<AnnotatedMethod> _creatorMethods;
    public boolean _creatorsResolved = false;
    public AnnotatedConstructor _defaultConstructor;
    public List<AnnotatedField> _fields;
    public AnnotatedMethodMap _memberMethods;
    public final MapperConfig _mixInResolver;
    public final Class<?> _primaryMixIn;
    public final List<Class<?>> _superTypes;

    public AnnotatedClass(Class<?> cls, List<Class<?>> list, AnnotationIntrospector annotationIntrospector, ClassIntrospector.MixInResolver mixInResolver, AnnotationMap annotationMap) {
        this._class = cls;
        this._superTypes = list;
        this._annotationIntrospector = annotationIntrospector;
        this._mixInResolver = mixInResolver;
        this._primaryMixIn = mixInResolver == null ? null : mixInResolver.findMixInClassFor(cls);
        this._classAnnotations = annotationMap;
    }

    private void _addAnnotationsIfNotPresent(AnnotatedMember annotatedMember, Annotation[] annotationArr) {
        if (annotationArr != null) {
            LinkedList linkedList = null;
            for (Annotation annotation : annotationArr) {
                if (_isAnnotationBundle(annotation)) {
                    if (linkedList == null) {
                        linkedList = new LinkedList();
                    }
                    linkedList.add(annotation.annotationType().getDeclaredAnnotations());
                } else {
                    annotatedMember._annotations.addIfNotPresent(annotation);
                }
            }
            if (linkedList != null) {
                Iterator it = linkedList.iterator();
                while (it.hasNext()) {
                    _addAnnotationsIfNotPresent(annotatedMember, (Annotation[]) it.next());
                }
            }
        }
    }

    private void _addAnnotationsIfNotPresent(AnnotationMap annotationMap, Annotation[] annotationArr) {
        if (annotationArr != null) {
            LinkedList linkedList = null;
            for (Annotation annotation : annotationArr) {
                if (_isAnnotationBundle(annotation)) {
                    if (linkedList == null) {
                        linkedList = new LinkedList();
                    }
                    linkedList.add(annotation.annotationType().getDeclaredAnnotations());
                } else {
                    annotationMap.addIfNotPresent(annotation);
                }
            }
            if (linkedList != null) {
                Iterator it = linkedList.iterator();
                while (it.hasNext()) {
                    _addAnnotationsIfNotPresent(annotationMap, (Annotation[]) it.next());
                }
            }
        }
    }

    public void _addClassMixIns(AnnotationMap annotationMap, Class<?> cls) {
        MapperConfig mapperConfig = this._mixInResolver;
        if (mapperConfig != null) {
            _addClassMixIns(annotationMap, cls, mapperConfig.findMixInClassFor(cls));
        }
    }

    public void _addClassMixIns(AnnotationMap annotationMap, Class<?> cls, Class<?> cls2) {
        if (cls2 == null) {
            return;
        }
        _addAnnotationsIfNotPresent(annotationMap, cls2.getDeclaredAnnotations());
        Iterator<Class<?>> it = ClassUtil.findSuperTypes(cls2, cls).iterator();
        while (it.hasNext()) {
            _addAnnotationsIfNotPresent(annotationMap, it.next().getDeclaredAnnotations());
        }
    }

    public void _addMemberMethods(Class<?> cls, AnnotatedMethodMap annotatedMethodMap, Class<?> cls2, AnnotatedMethodMap annotatedMethodMap2) {
        AnnotatedMethod annotatedMethod;
        if (cls2 != null) {
            _addMethodMixIns(cls, annotatedMethodMap, cls2, annotatedMethodMap2);
        }
        if (cls == null) {
            return;
        }
        for (Method method : cls.getDeclaredMethods()) {
            if (_isIncludableMemberMethod(method)) {
                AnnotatedMethod find = annotatedMethodMap.find(method);
                if (find == null) {
                    AnnotatedMethod _constructMethod = _constructMethod(method);
                    annotatedMethodMap.add(_constructMethod);
                    LinkedHashMap<MemberKey, AnnotatedMethod> linkedHashMap = annotatedMethodMap2._methods;
                    if (linkedHashMap != null) {
                        annotatedMethod = linkedHashMap.remove(new MemberKey(method));
                    } else {
                        annotatedMethod = null;
                    }
                    if (annotatedMethod != null) {
                        _addMixOvers(annotatedMethod._method, _constructMethod, false);
                    }
                } else {
                    _addMixUnders(method, find);
                    if (find.getDeclaringClass().isInterface() && !method.getDeclaringClass().isInterface()) {
                        annotatedMethodMap.add(new AnnotatedMethod(method, find._annotations, find._paramAnnotations));
                    }
                }
            }
        }
    }

    public void _addMethodMixIns(Class<?> cls, AnnotatedMethodMap annotatedMethodMap, Class<?> cls2, AnnotatedMethodMap annotatedMethodMap2) {
        ArrayList arrayList = new ArrayList();
        arrayList.add(cls2);
        ClassUtil.findSuperTypes(cls2, cls, arrayList);
        Iterator it = arrayList.iterator();
        while (it.hasNext()) {
            for (Method method : ((Class) it.next()).getDeclaredMethods()) {
                if (_isIncludableMemberMethod(method)) {
                    AnnotatedMethod find = annotatedMethodMap.find(method);
                    if (find != null) {
                        _addMixUnders(method, find);
                    } else {
                        annotatedMethodMap2.add(_constructMethod(method));
                    }
                }
            }
        }
    }

    public void _addMixOvers(Constructor<?> constructor, AnnotatedConstructor annotatedConstructor, boolean z) {
        _addOrOverrideAnnotations(annotatedConstructor, constructor.getDeclaredAnnotations());
        if (z) {
            Annotation[][] parameterAnnotations = constructor.getParameterAnnotations();
            int length = parameterAnnotations.length;
            for (int i = 0; i < length; i++) {
                for (Annotation annotation : parameterAnnotations[i]) {
                    annotatedConstructor.addOrOverrideParam(i, annotation);
                }
            }
        }
    }

    public void _addMixOvers(Method method, AnnotatedMethod annotatedMethod, boolean z) {
        _addOrOverrideAnnotations(annotatedMethod, method.getDeclaredAnnotations());
        if (z) {
            Annotation[][] parameterAnnotations = method.getParameterAnnotations();
            int length = parameterAnnotations.length;
            for (int i = 0; i < length; i++) {
                for (Annotation annotation : parameterAnnotations[i]) {
                    annotatedMethod.addOrOverrideParam(i, annotation);
                }
            }
        }
    }

    public void _addMixUnders(Method method, AnnotatedMethod annotatedMethod) {
        _addAnnotationsIfNotPresent(annotatedMethod, method.getDeclaredAnnotations());
    }

    private void _addOrOverrideAnnotations(AnnotatedMember annotatedMember, Annotation[] annotationArr) {
        if (annotationArr != null) {
            LinkedList linkedList = null;
            for (Annotation annotation : annotationArr) {
                if (_isAnnotationBundle(annotation)) {
                    if (linkedList == null) {
                        linkedList = new LinkedList();
                    }
                    linkedList.add(annotation.annotationType().getDeclaredAnnotations());
                } else {
                    annotatedMember._annotations.add(annotation);
                }
            }
            if (linkedList != null) {
                Iterator it = linkedList.iterator();
                while (it.hasNext()) {
                    _addOrOverrideAnnotations(annotatedMember, (Annotation[]) it.next());
                }
            }
        }
    }

    public AnnotationMap[] _collectRelevantAnnotations(Annotation[][] annotationArr) {
        int length = annotationArr.length;
        AnnotationMap[] annotationMapArr = new AnnotationMap[length];
        for (int i = 0; i < length; i++) {
            Annotation[] annotationArr2 = annotationArr[i];
            AnnotationMap annotationMap = new AnnotationMap();
            _addAnnotationsIfNotPresent(annotationMap, annotationArr2);
            annotationMapArr[i] = annotationMap;
        }
        return annotationMapArr;
    }

    public AnnotatedConstructor _constructConstructor(Constructor<?> constructor, boolean z) {
        Annotation[][] annotationArr;
        int i;
        int i2;
        if (this._annotationIntrospector == null) {
            return new AnnotatedConstructor(constructor, new AnnotationMap(), _emptyAnnotationMaps(constructor.getParameterTypes().length));
        }
        AnnotationMap[] annotationMapArr = null;
        if (z) {
            Annotation[] declaredAnnotations = constructor.getDeclaredAnnotations();
            AnnotationMap annotationMap = new AnnotationMap();
            _addAnnotationsIfNotPresent(annotationMap, declaredAnnotations);
            return new AnnotatedConstructor(constructor, annotationMap, null);
        }
        Annotation[][] parameterAnnotations = constructor.getParameterAnnotations();
        int length = constructor.getParameterTypes().length;
        int length2 = parameterAnnotations.length;
        if (length != length2) {
            Class<?> declaringClass = constructor.getDeclaringClass();
            if (declaringClass.isEnum() && length == (i2 = length2 + 2)) {
                annotationArr = new Annotation[i2][];
                System.arraycopy(parameterAnnotations, 0, annotationArr, 2, length2);
                annotationMapArr = _collectRelevantAnnotations(annotationArr);
            } else if (declaringClass.isMemberClass() && length == (i = length2 + 1)) {
                annotationArr = new Annotation[i][];
                System.arraycopy(parameterAnnotations, 0, annotationArr, 1, length2);
                annotationMapArr = _collectRelevantAnnotations(annotationArr);
            } else {
                annotationArr = parameterAnnotations;
            }
            if (annotationMapArr == null) {
                throw new IllegalStateException("Internal error: constructor for " + constructor.getDeclaringClass().getName() + " has mismatch: " + length + " parameters; " + annotationArr.length + " sets of annotations");
            }
        } else {
            annotationMapArr = _collectRelevantAnnotations(parameterAnnotations);
        }
        Annotation[] declaredAnnotations2 = constructor.getDeclaredAnnotations();
        AnnotationMap annotationMap2 = new AnnotationMap();
        _addAnnotationsIfNotPresent(annotationMap2, declaredAnnotations2);
        return new AnnotatedConstructor(constructor, annotationMap2, annotationMapArr);
    }

    public AnnotatedMethod _constructMethod(Method method) {
        if (this._annotationIntrospector == null) {
            return new AnnotatedMethod(method, new AnnotationMap(), null);
        }
        Annotation[] declaredAnnotations = method.getDeclaredAnnotations();
        AnnotationMap annotationMap = new AnnotationMap();
        _addAnnotationsIfNotPresent(annotationMap, declaredAnnotations);
        return new AnnotatedMethod(method, annotationMap, null);
    }

    private AnnotationMap[] _emptyAnnotationMaps(int i) {
        if (i == 0) {
            return NO_ANNOTATION_MAPS;
        }
        AnnotationMap[] annotationMapArr = new AnnotationMap[i];
        for (int i2 = 0; i2 < i; i2++) {
            annotationMapArr[i2] = new AnnotationMap();
        }
        return annotationMapArr;
    }

    public Map<String, AnnotatedField> _findFields(Class<?> cls, Map<String, AnnotatedField> map) {
        Class<?> findMixInClassFor;
        AnnotatedField annotatedField;
        AnnotatedField annotatedField2;
        Class<? super Object> superclass = cls.getSuperclass();
        if (superclass != null) {
            map = _findFields(superclass, map);
            for (Field field : cls.getDeclaredFields()) {
                if (_isIncludableField(field)) {
                    if (map == null) {
                        map = new LinkedHashMap<>();
                    }
                    String name = field.getName();
                    if (this._annotationIntrospector == null) {
                        annotatedField2 = new AnnotatedField(field, new AnnotationMap());
                    } else {
                        Annotation[] declaredAnnotations = field.getDeclaredAnnotations();
                        AnnotationMap annotationMap = new AnnotationMap();
                        _addAnnotationsIfNotPresent(annotationMap, declaredAnnotations);
                        annotatedField2 = new AnnotatedField(field, annotationMap);
                    }
                    map.put(name, annotatedField2);
                }
            }
            MapperConfig mapperConfig = this._mixInResolver;
            if (mapperConfig != null && (findMixInClassFor = mapperConfig.findMixInClassFor(cls)) != null) {
                ArrayList arrayList = new ArrayList();
                arrayList.add(findMixInClassFor);
                ClassUtil.findSuperTypes(findMixInClassFor, superclass, arrayList);
                Iterator it = arrayList.iterator();
                while (it.hasNext()) {
                    for (Field field2 : ((Class) it.next()).getDeclaredFields()) {
                        if (_isIncludableField(field2) && (annotatedField = map.get(field2.getName())) != null) {
                            _addOrOverrideAnnotations(annotatedField, field2.getDeclaredAnnotations());
                        }
                    }
                }
            }
        }
        return map;
    }

    private final boolean _isAnnotationBundle(Annotation annotation) {
        AnnotationIntrospector annotationIntrospector = this._annotationIntrospector;
        return annotationIntrospector != null && annotationIntrospector.isAnnotationBundle(annotation);
    }

    private boolean _isIncludableField(Field field) {
        if (field.isSynthetic()) {
            return false;
        }
        int modifiers = field.getModifiers();
        return (Modifier.isStatic(modifiers) || Modifier.isTransient(modifiers)) ? false : true;
    }

    public boolean _isIncludableMemberMethod(Method method) {
        return (Modifier.isStatic(method.getModifiers()) || method.isSynthetic() || method.isBridge() || method.getParameterTypes().length > 2) ? false : true;
    }

    public static AnnotatedClass construct(Class<?> cls, AnnotationIntrospector annotationIntrospector, ClassIntrospector.MixInResolver mixInResolver) {
        return new AnnotatedClass(cls, ClassUtil.findSuperTypes(cls, null), annotationIntrospector, mixInResolver, null);
    }

    public static AnnotatedClass constructWithoutSuperTypes(Class<?> cls, AnnotationIntrospector annotationIntrospector, ClassIntrospector.MixInResolver mixInResolver) {
        return new AnnotatedClass(cls, Collections.emptyList(), annotationIntrospector, mixInResolver, null);
    }

    public Iterable<AnnotatedField> fields() {
        if (this._fields == null) {
            Map<String, AnnotatedField> _findFields = _findFields(this._class, null);
            if (_findFields != null && _findFields.size() != 0) {
                ArrayList arrayList = new ArrayList(_findFields.size());
                this._fields = arrayList;
                arrayList.addAll(_findFields.values());
            } else {
                this._fields = Collections.emptyList();
            }
        }
        return this._fields;
    }

    @Override // com.fasterxml.jackson.databind.introspect.Annotated
    public AnnotationMap getAllAnnotations() {
        if (this._classAnnotations == null) {
            resolveClassAnnotations();
        }
        return this._classAnnotations;
    }

    @Override // com.fasterxml.jackson.databind.introspect.Annotated
    public /* bridge */ /* synthetic */ AnnotatedElement getAnnotated() {
        return this._class;
    }

    @Override // com.fasterxml.jackson.databind.introspect.Annotated
    public <A extends Annotation> A getAnnotation(Class<A> cls) {
        if (this._classAnnotations == null) {
            resolveClassAnnotations();
        }
        return (A) this._classAnnotations.get(cls);
    }

    public AnnotationMap getAnnotations() {
        if (this._classAnnotations == null) {
            resolveClassAnnotations();
        }
        return this._classAnnotations;
    }

    public List<AnnotatedConstructor> getConstructors() {
        if (!this._creatorsResolved) {
            resolveCreators(this);
        }
        return this._constructors;
    }

    @Override // com.fasterxml.jackson.databind.introspect.Annotated
    public Type getGenericType() {
        return this._class;
    }

    @Override // com.fasterxml.jackson.databind.introspect.Annotated
    public String getName() {
        return this._class.getName();
    }

    @Override // com.fasterxml.jackson.databind.introspect.Annotated
    public Class<?> getRawType() {
        return this._class;
    }

    public List<AnnotatedMethod> getStaticMethods() {
        if (!this._creatorsResolved) {
            resolveCreators(this);
        }
        return this._creatorMethods;
    }

    public Iterable<AnnotatedMethod> memberMethods() {
        if (this._memberMethods == null) {
            resolveMemberMethods(this);
        }
        return this._memberMethods;
    }

    private void resolveClassAnnotations() {
        AnnotationMap annotationMap = new AnnotationMap();
        this._classAnnotations = annotationMap;
        if (this._annotationIntrospector != null) {
            Class<?> cls = this._primaryMixIn;
            if (cls != null) {
                _addClassMixIns(annotationMap, this._class, cls);
            }
            _addAnnotationsIfNotPresent(this._classAnnotations, this._class.getDeclaredAnnotations());
            for (Class<?> cls2 : this._superTypes) {
                _addClassMixIns(this._classAnnotations, cls2);
                _addAnnotationsIfNotPresent(this._classAnnotations, cls2.getDeclaredAnnotations());
            }
            _addClassMixIns(this._classAnnotations, Object.class);
        }
    }

    public static void resolveCreators(AnnotatedClass annotatedClass) {
        AnnotatedMethod annotatedMethod;
        Class<?> cls = annotatedClass._class;
        Constructor<?>[] declaredConstructors = cls.getDeclaredConstructors();
        int length = declaredConstructors.length;
        ArrayList arrayList = null;
        List<AnnotatedConstructor> list = null;
        for (Constructor<?> constructor : declaredConstructors) {
            if (constructor.getParameterTypes().length == 0) {
                annotatedClass._defaultConstructor = annotatedClass._constructConstructor(constructor, true);
            } else {
                if (list == null) {
                    list = new ArrayList<>(Math.max(10, length));
                }
                list.add(annotatedClass._constructConstructor(constructor, false));
            }
        }
        if (list == null) {
            list = Collections.emptyList();
            annotatedClass._constructors = list;
        } else {
            annotatedClass._constructors = list;
        }
        Class<?> cls2 = annotatedClass._primaryMixIn;
        if (cls2 != null && (annotatedClass._defaultConstructor != null || !list.isEmpty())) {
            List<AnnotatedConstructor> list2 = annotatedClass._constructors;
            int size = list2 == null ? 0 : list2.size();
            MemberKey[] memberKeyArr = null;
            for (Constructor<?> constructor2 : cls2.getDeclaredConstructors()) {
                if (constructor2.getParameterTypes().length == 0) {
                    AnnotatedConstructor annotatedConstructor = annotatedClass._defaultConstructor;
                    if (annotatedConstructor != null) {
                        annotatedClass._addMixOvers(constructor2, annotatedConstructor, false);
                    }
                } else {
                    if (memberKeyArr == null) {
                        memberKeyArr = new MemberKey[size];
                        for (int i = 0; i < size; i++) {
                            memberKeyArr[i] = new MemberKey(annotatedClass._constructors.get(i)._constructor);
                        }
                    }
                    MemberKey memberKey = new MemberKey(constructor2);
                    int i2 = 0;
                    while (true) {
                        if (i2 >= size) {
                            break;
                        }
                        if (memberKey.equals(memberKeyArr[i2])) {
                            annotatedClass._addMixOvers(constructor2, annotatedClass._constructors.get(i2), true);
                            break;
                        }
                        i2++;
                    }
                }
            }
        }
        AnnotationIntrospector annotationIntrospector = annotatedClass._annotationIntrospector;
        if (annotationIntrospector != null) {
            AnnotatedConstructor annotatedConstructor2 = annotatedClass._defaultConstructor;
            if (annotatedConstructor2 != null && annotationIntrospector.hasIgnoreMarker(annotatedConstructor2)) {
                annotatedClass._defaultConstructor = null;
            }
            List<AnnotatedConstructor> list3 = annotatedClass._constructors;
            if (list3 != null) {
                int size2 = list3.size();
                while (true) {
                    size2--;
                    if (size2 < 0) {
                        break;
                    } else if (annotationIntrospector.hasIgnoreMarker(annotatedClass._constructors.get(size2))) {
                        annotatedClass._constructors.remove(size2);
                    }
                }
            }
        }
        for (Method method : cls.getDeclaredMethods()) {
            if (Modifier.isStatic(method.getModifiers())) {
                if (arrayList == null) {
                    arrayList = new ArrayList(8);
                }
                if (annotationIntrospector == null) {
                    annotatedMethod = new AnnotatedMethod(method, new AnnotationMap(), annotatedClass._emptyAnnotationMaps(method.getParameterTypes().length));
                } else {
                    Annotation[] declaredAnnotations = method.getDeclaredAnnotations();
                    AnnotationMap annotationMap = new AnnotationMap();
                    annotatedClass._addAnnotationsIfNotPresent(annotationMap, declaredAnnotations);
                    annotatedMethod = new AnnotatedMethod(method, annotationMap, annotatedClass._collectRelevantAnnotations(method.getParameterAnnotations()));
                }
                arrayList.add(annotatedMethod);
            }
        }
        if (arrayList == null) {
            annotatedClass._creatorMethods = Collections.emptyList();
        } else {
            annotatedClass._creatorMethods = arrayList;
            if (cls2 != null) {
                int size3 = arrayList.size();
                MemberKey[] memberKeyArr2 = null;
                for (Method method2 : cls2.getDeclaredMethods()) {
                    if (Modifier.isStatic(method2.getModifiers()) && method2.getParameterTypes().length != 0) {
                        if (memberKeyArr2 == null) {
                            memberKeyArr2 = new MemberKey[size3];
                            for (int i3 = 0; i3 < size3; i3++) {
                                memberKeyArr2[i3] = new MemberKey(annotatedClass._creatorMethods.get(i3)._method);
                            }
                        }
                        MemberKey memberKey2 = new MemberKey(method2);
                        int i4 = 0;
                        while (true) {
                            if (i4 >= size3) {
                                break;
                            }
                            if (memberKey2.equals(memberKeyArr2[i4])) {
                                annotatedClass._addMixOvers(method2, annotatedClass._creatorMethods.get(i4), true);
                                break;
                            }
                            i4++;
                        }
                    }
                }
            }
            if (annotationIntrospector != null) {
                int size4 = annotatedClass._creatorMethods.size();
                while (true) {
                    size4--;
                    if (size4 < 0) {
                        break;
                    } else if (annotationIntrospector.hasIgnoreMarker(annotatedClass._creatorMethods.get(size4))) {
                        annotatedClass._creatorMethods.remove(size4);
                    }
                }
            }
        }
        annotatedClass._creatorsResolved = true;
    }

    public static void resolveMemberMethods(AnnotatedClass annotatedClass) {
        Class<?> findMixInClassFor;
        AnnotatedMethodMap annotatedMethodMap = new AnnotatedMethodMap();
        annotatedClass._memberMethods = annotatedMethodMap;
        AnnotatedMethodMap annotatedMethodMap2 = new AnnotatedMethodMap();
        Class<?> cls = annotatedClass._class;
        annotatedClass._addMemberMethods(cls, annotatedMethodMap, annotatedClass._primaryMixIn, annotatedMethodMap2);
        for (Class<?> cls2 : annotatedClass._superTypes) {
            MapperConfig mapperConfig = annotatedClass._mixInResolver;
            annotatedClass._addMemberMethods(cls2, annotatedClass._memberMethods, mapperConfig == null ? null : mapperConfig.findMixInClassFor(cls2), annotatedMethodMap2);
        }
        MapperConfig mapperConfig2 = annotatedClass._mixInResolver;
        if (mapperConfig2 != null && (findMixInClassFor = mapperConfig2.findMixInClassFor(Object.class)) != null) {
            annotatedClass._addMethodMixIns(cls, annotatedClass._memberMethods, findMixInClassFor, annotatedMethodMap2);
        }
        if (annotatedClass._annotationIntrospector != null) {
            LinkedHashMap<MemberKey, AnnotatedMethod> linkedHashMap = annotatedMethodMap2._methods;
            if (!(linkedHashMap == null || linkedHashMap.size() == 0)) {
                Iterator<AnnotatedMethod> it = annotatedMethodMap2.iterator();
                while (it.hasNext()) {
                    AnnotatedMethod next = it.next();
                    try {
                        Method declaredMethod = Object.class.getDeclaredMethod(next.getName(), next.getRawParameterTypes());
                        if (declaredMethod != null) {
                            AnnotatedMethod _constructMethod = annotatedClass._constructMethod(declaredMethod);
                            annotatedClass._addMixOvers(next._method, _constructMethod, false);
                            annotatedClass._memberMethods.add(_constructMethod);
                        }
                    } catch (Exception unused) {
                    }
                }
            }
        }
    }

    public String toString() {
        return "[AnnotedClass " + this._class.getName() + "]";
    }
}
