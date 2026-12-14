package com.facebook.analytics.structuredlogger.base;

import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.Future;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public interface TypedEvent<T> {
    void addAsyncBoolean(String str, @Nullable Future<Boolean> future);

    void addAsyncDouble(String str, @Nullable Future<Double> future);

    void addAsyncEnum(String str, @Nullable Future<EnumBase> future);

    void addAsyncFloat(String str, @Nullable Future<Float> future);

    void addAsyncInt(String str, @Nullable Future<Integer> future);

    void addAsyncLong(String str, @Nullable Future<Long> future);

    void addAsyncMap(String str, @Nullable Future<Map> future);

    void addAsyncSet(String str, @Nullable Future<Set> future);

    void addAsyncString(String str, @Nullable Future<String> future);

    void addAsyncStruct(String str, @Nullable Future<TypedStruct> future);

    void addAsyncVector(String str, @Nullable Future<List> future);

    void addBoolean(String str, @Nullable Boolean bool);

    void addDouble(String str, @Nullable Double d);

    void addEnum(String str, @Nullable EnumBase enumBase);

    void addFloat(String str, @Nullable Float f);

    void addInt(String str, @Nullable Integer num);

    void addLong(String str, @Nullable Long l);

    void addMap(String str, @Nullable Map map);

    void addMixedForMigration(String str, @Nullable Object obj);

    void addSemanticType(String str, @Nullable SemanticTypeConverter<T> semanticTypeConverter);

    void addSet(String str, @Nullable Set set);

    void addString(String str, @Nullable String str2);

    void addStruct(String str, @Nullable TypedStruct typedStruct);

    void addVector(String str, @Nullable List list);

    void asyncLog();

    boolean isSampled();

    void log();
}
