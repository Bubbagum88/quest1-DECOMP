package com.oculus.os;

import android.os.Bundle;
import android.os.IBinder;
import android.os.Process;
import android.os.RemoteException;
import android.util.Log;
import java.util.Optional;
import java.util.concurrent.atomic.AtomicReference;
import oculus.internal.Constants;
import oculus.internal.IQuirksDb;

/* loaded from: classes.dex */
public final class AppQuirks {
    private static final boolean DEBUG = true;
    private static final String TAG = "AppQuirks";
    private static final AtomicReference<IQuirksDb> QUIRK_SERVICE = new AtomicReference<>(null);
    private static final AtomicReference<Bundle> MY_QUIRKS = new AtomicReference<>(null);
    private static final int MY_PID = Process.myPid();

    public static <T> Optional<T> getQuirkForProcess(int i, Quirk<T> quirk) {
        if (i == MY_PID) {
            Bundle bundle = MY_QUIRKS.get();
            if (bundle == null) {
                bundle = Bundle.EMPTY;
            }
            return quirk.getFromBundle(bundle);
        }
        try {
            return quirk.getFromBundle(getQuirkService().getQuirkForProcess(i, quirk.getId()));
        } catch (RemoteException e) {
            Log.e(TAG, "getQuirksForProcess exception", e);
            return Optional.empty();
        }
    }

    public static void setProcessQuirks(Bundle bundle) {
        if (MY_QUIRKS.compareAndSet(null, bundle)) {
            try {
                getQuirkService().setQuirksForCaller(bundle);
            } catch (RemoteException e) {
                Log.e(TAG, "setQuirksForCaller exception", e);
            }
        }
    }

    public static void setQuirkService(IQuirksDb iQuirksDb) {
        QUIRK_SERVICE.set(iQuirksDb);
    }

    private static IQuirksDb getQuirkService() {
        IQuirksDb iQuirksDb = QUIRK_SERVICE.get();
        if (iQuirksDb == null) {
            try {
                iQuirksDb = IQuirksDb.Stub.asInterface((IBinder) Class.forName("android.os.ServiceManager").getDeclaredMethod("getService", String.class).invoke(null, Constants.APP_QUIRKS_SERVICE));
            } catch (Exception e) {
                Log.wtf(TAG, "Exception querying quirk service", e);
            }
            if (iQuirksDb == null) {
                QUIRK_SERVICE.compareAndSet(null, new NullQuirkService());
                iQuirksDb = QUIRK_SERVICE.get();
            } else {
                QUIRK_SERVICE.set(iQuirksDb);
            }
            if (iQuirksDb instanceof NullQuirkService) {
                Log.e(TAG, "Failed to bind to AppQuirksService");
            }
        }
        return iQuirksDb;
    }

    private static class NullQuirkService extends IQuirksDb.Stub {
        private NullQuirkService() {
        }

        @Override // oculus.internal.IQuirksDb
        public void setQuirksForCaller(Bundle bundle) {
        }

        @Override // oculus.internal.IQuirksDb
        public Bundle getQuirkForProcess(int i, int i2) {
            return Bundle.EMPTY;
        }
    }
}
