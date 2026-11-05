package com.oculus.metacam.client;

import com.oculus.aidl.OVRServiceInterface;
import com.oculus.provider.OculusContent;
import kotlin.Metadata;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\u0010\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0000\n\u0002\b\b\b&\u0018\u0000*\u0006\b\u0000\u0010\u0001 \u0000*\u0006\b\u0001\u0010\u0002 \u00012\u00020\u0003B\u0005¢\u0006\u0002\u0010\u0004J\u0015\u0010\u0007\u001a\u00028\u00012\u0006\u0010\b\u001a\u00028\u0000H$¢\u0006\u0002\u0010\tJ\u0013\u0010\n\u001a\u00028\u00012\u0006\u0010\b\u001a\u00028\u0000¢\u0006\u0002\u0010\tR\u0012\u0010\u0005\u001a\u0004\u0018\u00018\u0001X\u0088\u000e¢\u0006\u0004\n\u0002\u0010\u0006¨\u0006\u000b"}, d2 = {"Lcom/oculus/metacam/client/BaseSingleton;", "P", "T", "", "()V", "instance", "Ljava/lang/Object;", OculusContent.FriendList.GROUP_LAUNCH_CREATOR_ID_COLUMN, "param", "(Ljava/lang/Object;)Ljava/lang/Object;", "getInstance", "arvr.projects.metacam.java.com.oculus.metacam.client.client"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public abstract class BaseSingleton<P, T> {

    @Nullable
    public volatile T instance;

    public abstract T A01(P p);

    public final T A00(P p) {
        T tA01 = this.instance;
        if (tA01 == null) {
            synchronized (this) {
                tA01 = this.instance;
                if (tA01 == null) {
                    tA01 = A01(p);
                    this.instance = tA01;
                }
            }
        }
        return tA01;
    }
}
