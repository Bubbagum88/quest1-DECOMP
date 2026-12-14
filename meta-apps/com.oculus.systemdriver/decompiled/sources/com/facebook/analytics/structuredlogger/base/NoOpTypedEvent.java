package com.facebook.analytics.structuredlogger.base;

import com.facebook.infer.annotation.Nullsafe;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.Future;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class NoOpTypedEvent<T> implements TypedEvent<T> {
    public static NoOpTypedEvent getInstance() {
        return SingletonHelper.INSTANCE;
    }

    @Override // com.facebook.analytics.structuredlogger.base.TypedEvent
    public boolean isSampled() {
        return false;
    }

    @Override // com.facebook.analytics.structuredlogger.base.TypedEvent
    public void addInt(String key, @Nullable Integer val) {
    }

    @Override // com.facebook.analytics.structuredlogger.base.TypedEvent
    public void addLong(String key, @Nullable Long val) {
    }

    @Override // com.facebook.analytics.structuredlogger.base.TypedEvent
    public void addBoolean(String key, @Nullable Boolean val) {
    }

    @Override // com.facebook.analytics.structuredlogger.base.TypedEvent
    public void addString(String key, @Nullable String val) {
    }

    @Override // com.facebook.analytics.structuredlogger.base.TypedEvent
    public void addFloat(String key, @Nullable Float val) {
    }

    @Override // com.facebook.analytics.structuredlogger.base.TypedEvent
    public void addDouble(String key, @Nullable Double val) {
    }

    @Override // com.facebook.analytics.structuredlogger.base.TypedEvent
    public void addMap(String key, @Nullable Map val) {
    }

    @Override // com.facebook.analytics.structuredlogger.base.TypedEvent
    public void addSet(String key, @Nullable Set val) {
    }

    @Override // com.facebook.analytics.structuredlogger.base.TypedEvent
    public void addVector(String key, @Nullable List val) {
    }

    @Override // com.facebook.analytics.structuredlogger.base.TypedEvent
    public void addEnum(String key, @Nullable EnumBase val) {
    }

    @Override // com.facebook.analytics.structuredlogger.base.TypedEvent
    public void addStruct(String key, @Nullable TypedStruct struct) {
    }

    @Override // com.facebook.analytics.structuredlogger.base.TypedEvent
    public void addMixedForMigration(String key, @Nullable Object val) {
    }

    @Override // com.facebook.analytics.structuredlogger.base.TypedEvent
    public void addSemanticType(String key, @Nullable SemanticTypeConverter<T> val) {
    }

    @Override // com.facebook.analytics.structuredlogger.base.TypedEvent
    public void log() {
    }

    @Override // com.facebook.analytics.structuredlogger.base.TypedEvent
    public void addAsyncInt(String key, @Nullable Future<Integer> val) {
    }

    @Override // com.facebook.analytics.structuredlogger.base.TypedEvent
    public void addAsyncLong(String key, @Nullable Future<Long> val) {
    }

    @Override // com.facebook.analytics.structuredlogger.base.TypedEvent
    public void addAsyncBoolean(String key, @Nullable Future<Boolean> val) {
    }

    @Override // com.facebook.analytics.structuredlogger.base.TypedEvent
    public void addAsyncString(String key, @Nullable Future<String> val) {
    }

    @Override // com.facebook.analytics.structuredlogger.base.TypedEvent
    public void addAsyncFloat(String key, @Nullable Future<Float> val) {
    }

    @Override // com.facebook.analytics.structuredlogger.base.TypedEvent
    public void addAsyncDouble(String key, @Nullable Future<Double> val) {
    }

    @Override // com.facebook.analytics.structuredlogger.base.TypedEvent
    public void addAsyncMap(String key, @Nullable Future<Map> val) {
    }

    @Override // com.facebook.analytics.structuredlogger.base.TypedEvent
    public void addAsyncSet(String key, @Nullable Future<Set> val) {
    }

    @Override // com.facebook.analytics.structuredlogger.base.TypedEvent
    public void addAsyncVector(String key, @Nullable Future<List> val) {
    }

    @Override // com.facebook.analytics.structuredlogger.base.TypedEvent
    public void addAsyncEnum(String key, @Nullable Future<EnumBase> val) {
    }

    @Override // com.facebook.analytics.structuredlogger.base.TypedEvent
    public void addAsyncStruct(String key, @Nullable Future<TypedStruct> struct) {
    }

    @Override // com.facebook.analytics.structuredlogger.base.TypedEvent
    public void asyncLog() {
    }

    private static class SingletonHelper {
        private static final NoOpTypedEvent INSTANCE = new NoOpTypedEvent();

        private SingletonHelper() {
        }
    }
}
