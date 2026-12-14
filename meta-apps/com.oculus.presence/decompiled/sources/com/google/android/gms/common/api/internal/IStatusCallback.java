package com.google.android.gms.common.api.internal;

import android.os.IBinder;
import android.os.IInterface;
import com.google.android.gms.internal.base.zab;

/* loaded from: classes2.dex */
public interface IStatusCallback extends IInterface {

    public abstract class Stub extends zab implements IStatusCallback {
        public Stub() {
            super("com.google.android.gms.common.api.internal.IStatusCallback");
        }

        public static IStatusCallback asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface("com.google.android.gms.common.api.internal.IStatusCallback");
            return queryLocalInterface instanceof IStatusCallback ? (IStatusCallback) queryLocalInterface : new zaby(iBinder);
        }
    }
}
