package com.facebook.analytics.structuredlogger.base;

import com.facebook.infer.annotation.Nullsafe;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import java.util.Set;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class TypedStructBase implements TypedStruct {
    Map<String, Object> mMap = new HashMap();

    public void addInt(String key, @Nullable Integer val) {
        this.mMap.put(key, val);
    }

    public void addLong(String key, @Nullable Long val) {
        this.mMap.put(key, val);
    }

    public void addString(String key, @Nullable String val) {
        this.mMap.put(key, val);
    }

    public void addBoolean(String key, @Nullable Boolean val) {
        this.mMap.put(key, val);
    }

    public void addFloat(String key, @Nullable Float val) {
        this.mMap.put(key, val);
    }

    public void addDouble(String key, @Nullable Double val) {
        this.mMap.put(key, val);
    }

    public void addMap(String key, @Nullable Map val) {
        this.mMap.put(key, val);
    }

    public void addVector(String key, @Nullable List val) {
        this.mMap.put(key, val);
    }

    public void addSet(String key, @Nullable Set val) {
        this.mMap.put(key, val);
    }

    public void addMixedForMigration(String key, @Nullable Object val) {
        this.mMap.put(key, val);
    }

    public void addEnum(String key, @Nullable EnumBase val) {
        if (val == null) {
            this.mMap.put(key, val);
        } else {
            this.mMap.put(key, val.getValue());
        }
    }

    public void addStruct(String key, @Nullable TypedStruct subStruct) {
        if (subStruct == null) {
            this.mMap.put(key, subStruct);
        } else {
            addMap(key, subStruct.getContent());
        }
    }

    public void addSemanticType(String key, @Nullable SemanticTypeConverter val) {
        if (val == null) {
            this.mMap.put(key, val);
        } else {
            this.mMap.put(key, val.toSerializableType());
        }
    }

    @Override // com.facebook.analytics.structuredlogger.base.TypedStruct
    public Map getContent() {
        return this.mMap;
    }
}
