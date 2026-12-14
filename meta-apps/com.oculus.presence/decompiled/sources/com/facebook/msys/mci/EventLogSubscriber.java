package com.facebook.msys.mci;

import X.C0JA;
import X.C0Sc;
import com.facebook.simplejni.NativeHolder;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.List;

/* loaded from: classes.dex */
public abstract class EventLogSubscriber {
    public final NativeHolder mNativeHolder;

    public static native void addSubscriberNative(EventLogSubscriber eventLogSubscriber);

    private native String getIdNative();

    private native int getSchemaIdNative();

    private native ArrayList getTransportKeysNative();

    private native NativeHolder initTransportSubscriberNative(String str, int i, List list);

    public static native void removeSubscriberNative(EventLogSubscriber eventLogSubscriber);

    public abstract void onLogTalEvent(EventLoggingData eventLoggingData);

    private void onLogTalEvent(PrivacyContext privacyContext, String str, long j, int i, boolean z, int i2, Object[] objArr) {
        onLogTalEvent(new EventLoggingData(privacyContext, str, j, i, z, objArr));
    }

    static {
        C0Sc.A00();
    }

    public EventLogSubscriber(int i, String[] strArr) {
        this.mNativeHolder = initTransportSubscriberNative(C0JA.A00().toString(), i, Arrays.asList(strArr));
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

    public static void addSubscriber(EventLogSubscriber eventLogSubscriber) {
        addSubscriberNative(eventLogSubscriber);
    }

    public static void removeSubscriber(EventLogSubscriber eventLogSubscriber) {
        removeSubscriberNative(eventLogSubscriber);
    }
}
