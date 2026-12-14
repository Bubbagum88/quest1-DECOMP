package com.google.android.gms.common.internal;

import android.os.Bundle;
import android.os.IBinder;
import android.os.IInterface;
import android.os.RemoteException;
import androidx.annotation.NonNull;

/* loaded from: classes2.dex */
public interface IGmsCallbacks extends IInterface {
    void A6Z(int i, @NonNull IBinder iBinder, @NonNull Bundle bundle) throws RemoteException;

    void AA3(int i, @NonNull Bundle bundle) throws RemoteException;

    void AA8(int i, IBinder iBinder, zzj zzjVar) throws RemoteException;
}
