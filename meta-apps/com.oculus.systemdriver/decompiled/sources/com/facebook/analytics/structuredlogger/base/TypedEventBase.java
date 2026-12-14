package com.facebook.analytics.structuredlogger.base;

import com.facebook.infer.annotation.Nullsafe;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.Future;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class TypedEventBase<T> {
    TypedEvent mTypedEvent;

    protected TypedEventBase(TypedEvent event) {
        this.mTypedEvent = event;
    }

    protected void addString(String key, @Nullable String val) {
        this.mTypedEvent.addString(key, val);
    }

    protected void addInt(String key, @Nullable Integer val) {
        this.mTypedEvent.addInt(key, val);
    }

    protected void addLong(String key, @Nullable Long val) {
        this.mTypedEvent.addLong(key, val);
    }

    protected void addBoolean(String key, @Nullable Boolean val) {
        this.mTypedEvent.addBoolean(key, val);
    }

    protected void addFloat(String key, @Nullable Float val) {
        this.mTypedEvent.addFloat(key, val);
    }

    protected void addDouble(String key, @Nullable Double val) {
        this.mTypedEvent.addDouble(key, val);
    }

    protected void addMap(String key, @Nullable Map val) {
        this.mTypedEvent.addMap(key, val);
    }

    protected void addSet(String key, @Nullable Set val) {
        this.mTypedEvent.addSet(key, val);
    }

    protected void addVector(String key, @Nullable List val) {
        this.mTypedEvent.addVector(key, val);
    }

    protected void addEnum(String key, @Nullable EnumBase val) {
        this.mTypedEvent.addEnum(key, val);
    }

    protected void addStruct(String key, @Nullable TypedStruct struct) {
        this.mTypedEvent.addStruct(key, struct);
    }

    protected void addMixedForMigration(String key, @Nullable Object val) {
        this.mTypedEvent.addMixedForMigration(key, val);
    }

    protected void addSemanticType(String key, @Nullable SemanticTypeConverter<T> val) {
        this.mTypedEvent.addSemanticType(key, val);
    }

    protected void addAsyncString(String key, @Nullable Future<String> val) {
        this.mTypedEvent.addAsyncString(key, val);
    }

    protected void addAsyncInt(String key, @Nullable Future<Integer> val) {
        this.mTypedEvent.addAsyncInt(key, val);
    }

    protected void addAsyncLong(String key, @Nullable Future<Long> val) {
        this.mTypedEvent.addAsyncLong(key, val);
    }

    protected void addAsyncBoolean(String key, @Nullable Future<Boolean> val) {
        this.mTypedEvent.addAsyncBoolean(key, val);
    }

    protected void addAsyncFloat(String key, @Nullable Future<Float> val) {
        this.mTypedEvent.addAsyncFloat(key, val);
    }

    protected void addAsyncDouble(String key, @Nullable Future<Double> val) {
        this.mTypedEvent.addAsyncDouble(key, val);
    }

    protected void addAsyncMap(String key, @Nullable Future<Map> val) {
        this.mTypedEvent.addAsyncMap(key, val);
    }

    protected void addAsyncSet(String key, @Nullable Future<Set> val) {
        this.mTypedEvent.addAsyncSet(key, val);
    }

    protected void addAsyncVector(String key, @Nullable Future<List> val) {
        this.mTypedEvent.addAsyncVector(key, val);
    }

    protected void addAsyncEnum(String key, @Nullable Future<EnumBase> val) {
        this.mTypedEvent.addAsyncEnum(key, val);
    }

    protected void addAsyncStruct(String key, @Nullable Future<TypedStruct> struct) {
        this.mTypedEvent.addAsyncStruct(key, struct);
    }

    public boolean isSampled() {
        return this.mTypedEvent.isSampled();
    }

    public void log() {
        this.mTypedEvent.log();
    }

    public void asyncLog() {
        this.mTypedEvent.asyncLog();
    }
}
