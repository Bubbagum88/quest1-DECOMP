package com.oculus.libraryapi.v2;

import android.content.ServiceConnection;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.aidl.libraryservice.LibraryRegistration;
import java.util.concurrent.CountDownLatch;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\u001f\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002*\u0001\u0000\b\n\u0018\u00002\u00020\u0001J\u0018\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u0007H\u0016J\u0010\u0010\b\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H\u0016¨\u0006\t"}, d2 = {"com/oculus/libraryapi/v2/OCMSLibrary$Companion$getInstance$serviceConnection$1", "Landroid/content/ServiceConnection;", "onServiceConnected", "", "className", "Landroid/content/ComponentName;", "service", "Landroid/os/IBinder;", "onServiceDisconnected", "fbandroid.java.com.oculus.libraryapi.v2.v2"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class OCMSLibrary$Companion$getInstance$serviceConnection$1 implements ServiceConnection {
    public final /* synthetic */ CountDownLatch $countDownLatch;
    public final /* synthetic */ LibraryRegistration $libraryRegistration;
}
