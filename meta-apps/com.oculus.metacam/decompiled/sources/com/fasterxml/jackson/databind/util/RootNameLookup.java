package com.fasterxml.jackson.databind.util;

import com.fasterxml.jackson.core.io.SerializedString;
import com.fasterxml.jackson.databind.PropertyName;
import com.fasterxml.jackson.databind.cfg.MapperConfig;
import com.fasterxml.jackson.databind.type.ClassKey;
import java.io.Serializable;

/* loaded from: classes.dex */
public class RootNameLookup implements Serializable {
    public LRUMap<ClassKey, SerializedString> _rootNames;

    public synchronized SerializedString findRootName(Class<?> cls, MapperConfig<?> mapperConfig) {
        String simpleName;
        ClassKey classKey = new ClassKey(cls);
        LRUMap<ClassKey, SerializedString> lRUMap = this._rootNames;
        if (lRUMap == null) {
            this._rootNames = new LRUMap<>(20, 200);
        } else {
            SerializedString serializedString = lRUMap.get(classKey);
            if (serializedString != null) {
                return serializedString;
            }
        }
        PropertyName findRootName = mapperConfig.getAnnotationIntrospector().findRootName(mapperConfig.introspectClassAnnotations(cls).getClassInfo());
        if (findRootName != null && findRootName.hasSimpleName()) {
            simpleName = findRootName._simpleName;
        } else {
            simpleName = cls.getSimpleName();
        }
        SerializedString serializedString2 = new SerializedString(simpleName);
        this._rootNames.put(classKey, serializedString2);
        return serializedString2;
    }
}
