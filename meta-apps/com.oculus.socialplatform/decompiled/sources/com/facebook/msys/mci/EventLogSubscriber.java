package com.facebook.msys.mci;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.simplejni.NativeHolder;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.List;
import javax.annotation.Nullable;
import kotlin.C1Ql;
import kotlin.C2Ii;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public abstract class EventLogSubscriber {

    @DoNotStrip
    public final NativeHolder mNativeHolder;

    @DoNotStrip
    public static native void addSubscriberNative(EventLogSubscriber eventLogSubscriber);

    @DoNotStrip
    private native String getIdNative();

    @DoNotStrip
    private native int getSchemaIdNative();

    @DoNotStrip
    private native ArrayList<String> getTransportKeysNative();

    @DoNotStrip
    private native NativeHolder initTransportSubscriberNative(String str, int i, List<String> list);

    @DoNotStrip
    public static native void removeSubscriberNative(EventLogSubscriber eventLogSubscriber);

    public abstract void onLogTalEvent(EventLoggingData eventLoggingData);

    @DoNotStrip
    private void onLogTalEvent(PrivacyContext privacyContext, @Nullable String str, long j, int i, boolean z, int i2, Object[] objArr) {
        onLogTalEvent(new EventLoggingData(privacyContext, str, j, i, z, objArr));
    }

    static {
        C1Ql.A00();
    }

    public EventLogSubscriber(int i, String[] strArr) {
        this.mNativeHolder = initTransportSubscriberNative(C2Ii.A01(), i, Arrays.asList(strArr));
    }

    public static void addSubscriber(EventLogSubscriber eventLogSubscriber) {
        addSubscriberNative(eventLogSubscriber);
    }

    public static void removeSubscriber(EventLogSubscriber eventLogSubscriber) {
        removeSubscriberNative(eventLogSubscriber);
    }

    public String getId() {
        return getIdNative();
    }

    public int getSchemaId() {
        return getSchemaIdNative();
    }

    public String[] getTransportKeys() {
        return (String[]) getTransportKeysNative().toArray(new String[0]);
    }
}
