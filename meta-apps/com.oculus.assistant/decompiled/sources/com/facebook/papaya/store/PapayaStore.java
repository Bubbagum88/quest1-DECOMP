package com.facebook.papaya.store;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.C0R7;
import X.EnumC10640st;
import X.InterfaceC10650su;
import X.InterfaceC11490vA;
import com.facebook.assistant.oacr.OacrConstants;
import com.facebook.jni.HybridData;
import com.google.common.collect.ImmutableMap;
import com.google.common.collect.ImmutableSet;
import com.google.common.util.concurrent.ListenableFuture;
import java.io.File;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.atomic.AtomicInteger;

/* loaded from: classes2.dex */
public final class PapayaStore implements InterfaceC10650su {
    public static final AtomicInteger sSequenceId;
    public final InterfaceC11490vA mEventListener;
    public final HybridData mHybridData;

    public static native HybridData initHybrid(String str, String str2, ScheduledExecutorService scheduledExecutorService, Map map, String str3, Long l);

    private native void nativeCleanup(Callback callback);

    private native void nativeErase(Query query, Callback callback);

    private native void nativeEraseAll(Callback callback);

    private native void nativeNormalize(Callback callback);

    private native void nativeRead(Query query, Callback callback);

    private native void nativeRegisterProperty(long j, int i, long j2, String str, Callback callback);

    private native void nativeRegisterRecord(long j, Set set, long j2, String str, Callback callback);

    private native void nativeWrite(long j, Map map, String str, long j2, Callback callback);

    @Override // X.InterfaceC10650su
    public ListenableFuture write(long j, ImmutableMap immutableMap, String str, long j2) {
        String str2 = str;
        Callback callback = new Callback();
        if (str == null) {
            str2 = OacrConstants.AUTO_SPEECH_DOMAIN;
        }
        nativeWrite(j, immutableMap, str2, j2, callback);
        ListenableFuture future = callback.getFuture();
        ImmutableMap.of((Object) "record_id", (Object) String.valueOf(j));
        return future;
    }

    static {
        C0R7.A05("papaya-store");
        sSequenceId = new AtomicInteger(1);
    }

    @Override // X.InterfaceC10650su
    public ListenableFuture cleanup() {
        Callback callback = new Callback();
        nativeCleanup(callback);
        return callback.getFuture();
    }

    @Override // X.InterfaceC10650su
    public ListenableFuture erase(Query query) {
        Callback callback = new Callback();
        nativeErase(query, callback);
        return callback.getFuture();
    }

    public ListenableFuture normalize() {
        Callback callback = new Callback();
        nativeNormalize(callback);
        return callback.getFuture();
    }

    @Override // X.InterfaceC10650su
    public ListenableFuture read(Query query) {
        Callback callback = new Callback();
        nativeRead(query, callback);
        return callback.getFuture();
    }

    @Override // X.InterfaceC10650su
    public ListenableFuture registerProperty(long j, EnumC10640st enumC10640st, long j2, String str) {
        Callback callback = new Callback();
        nativeRegisterProperty(j, enumC10640st.value(), j2, str, callback);
        return callback.getFuture();
    }

    @Override // X.InterfaceC10650su
    public ListenableFuture registerRecord(long j, ImmutableSet immutableSet, long j2, String str) {
        Callback callback = new Callback();
        nativeRegisterRecord(j, immutableSet, j2, str, callback);
        ListenableFuture future = callback.getFuture();
        ImmutableMap.of((Object) "record_id", (Object) String.valueOf(j));
        return future;
    }

    public PapayaStore(String str, String str2, ScheduledExecutorService scheduledExecutorService, Map map, String str3, Long l, InterfaceC11490vA interfaceC11490vA) {
        this.mHybridData = initHybrid(str, str2, scheduledExecutorService, map, str3, l);
        this.mEventListener = interfaceC11490vA;
        if (interfaceC11490vA != null) {
            ImmutableMap.of((Object) "size_kb", (Object) String.valueOf(new File(str, AnonymousClass002.A02(str2, ".db")).length() / 1024), (Object) "db_name", (Object) str2);
            throw AnonymousClass000.A0B("onEvent");
        }
    }
}
