package com.oculus.os;

import android.os.Handler;
import android.os.HandlerThread;
import android.os.IBinder;
import android.os.RemoteException;
import android.os.ServiceManager;
import android.util.Log;
import android.util.Pair;
import java.util.NoSuchElementException;
import oculus.internal.IPreferencesListener;
import oculus.internal.IPreferencesService;

/* loaded from: classes.dex */
public class PreferencesManager {
    private static final String HANDLER_THREAD_NAME = "PreferencesManagerHandlerThread";
    private static final String PREFERENCES_SERVICE = "PreferencesService";
    private static final String TAG = PreferencesManager.class.getSimpleName();
    private HandlerThread mHandlerThread = null;
    private Handler mHandler = null;
    private IPreferencesService mService = null;
    private PreferencesListenerWrapper mPreferencesListenerWrapper = null;
    protected final IBinder.DeathRecipient mPreferencesDeathReceipient = new IBinder.DeathRecipient() { // from class: com.oculus.os.-$$Lambda$PreferencesManager$2PYJ9fAfVJoGIehlA_Y_lLyuiYY
        @Override // android.os.IBinder.DeathRecipient
        public final void binderDied() {
            PreferencesManager.this.lambda$new$1$PreferencesManager();
        }
    };

    public interface PreferencesListener {
        void onChanged(String[] strArr);

        void onConnectionEstablished();

        void onConnectionLost();
    }

    public enum Type {
        INTEGER,
        DOUBLE,
        STRING,
        LONG,
        BOOLEAN,
        FLOAT,
        UNKNOWN
    }

    public /* synthetic */ void lambda$new$1$PreferencesManager() {
        synchronized (this) {
            Log.d(TAG, "Remote service died, resetting mService to null");
            if (this.mService == null) {
                return;
            }
            this.mService = null;
            if (this.mPreferencesListenerWrapper != null) {
                this.mPreferencesListenerWrapper.connectionLost();
                if (this.mHandlerThread == null) {
                    this.mHandlerThread = new HandlerThread(HANDLER_THREAD_NAME);
                    this.mHandlerThread.start();
                    this.mHandler = new Handler(this.mHandlerThread.getLooper());
                } else {
                    Log.i(TAG, "binderDied() happens only when binder is broken right after linkToDeath() in ensureServiceConnected()");
                }
                this.mHandler.postDelayed(new Runnable() { // from class: com.oculus.os.-$$Lambda$PreferencesManager$cuLkjBn8JQHTle-UuB9uENtbvIc
                    @Override // java.lang.Runnable
                    public final void run() {
                        PreferencesManager.this.lambda$new$0$PreferencesManager();
                    }
                }, 100L);
            }
        }
    }

    public synchronized boolean set(String str, int i) {
        lambda$new$0$PreferencesManager();
        if (this.mService != null) {
            try {
                this.mService.setInteger(str, i);
                return true;
            } catch (Exception e) {
                Log.e(TAG, "Caught exception: PreferencesService setInteger with key: " + str);
            }
        }
        return false;
    }

    public synchronized boolean set(String str, double d) {
        lambda$new$0$PreferencesManager();
        if (this.mService != null) {
            try {
                this.mService.setDouble(str, d);
                return true;
            } catch (Exception e) {
                Log.e(TAG, "Caught exception: PreferencesService setDouble with key: " + str);
            }
        }
        return false;
    }

    public synchronized boolean set(String str, String str2) {
        if (str2 == null) {
            return false;
        }
        lambda$new$0$PreferencesManager();
        if (this.mService != null) {
            try {
                this.mService.setString(str, str2);
                return true;
            } catch (Exception e) {
                Log.e(TAG, "Caught exception: PreferencesService setString with key: " + str);
            }
        }
        return false;
    }

    public synchronized boolean set(String str, long j) {
        lambda$new$0$PreferencesManager();
        if (this.mService != null) {
            try {
                this.mService.setLong(str, j);
                return true;
            } catch (Exception e) {
                Log.e(TAG, "Caught exception: PreferencesService setLong with key: " + str);
            }
        }
        return false;
    }

    public synchronized boolean set(String str, boolean z) {
        lambda$new$0$PreferencesManager();
        if (this.mService != null) {
            try {
                this.mService.setBoolean(str, z);
                return true;
            } catch (Exception e) {
                Log.e(TAG, "Caught exception: PreferencesService setBoolean with key: " + str);
            }
        }
        return false;
    }

    public synchronized boolean set(String str, float f) {
        lambda$new$0$PreferencesManager();
        if (this.mService != null) {
            try {
                this.mService.setFloat(str, f);
                return true;
            } catch (Exception e) {
                Log.e(TAG, "Caught exception: PreferencesService setFloat with key: " + str);
            }
        }
        return false;
    }

    public synchronized Pair<Boolean, Integer> getInteger(String str) {
        lambda$new$0$PreferencesManager();
        if (this.mService != null) {
            try {
                return new Pair<>(true, Integer.valueOf(this.mService.getInteger(str)));
            } catch (Exception e) {
                Log.e(TAG, "Caught exception: PreferencesService getInteger with key: " + str);
            }
        }
        return new Pair<>(false, 0);
    }

    public synchronized Pair<Boolean, Double> getDouble(String str) {
        lambda$new$0$PreferencesManager();
        if (this.mService != null) {
            try {
                return new Pair<>(true, Double.valueOf(this.mService.getDouble(str)));
            } catch (Exception e) {
                Log.e(TAG, "Caught exception: PreferencesService getDouble with key: " + str);
            }
        }
        return new Pair<>(false, Double.valueOf(0.0d));
    }

    public synchronized Pair<Boolean, String> getString(String str) {
        lambda$new$0$PreferencesManager();
        if (this.mService != null) {
            try {
                return new Pair<>(true, this.mService.getString(str));
            } catch (Exception e) {
                Log.e(TAG, "Caught exception: PreferencesService getString with key: " + str);
            }
        }
        return new Pair<>(false, VrAccountManager.TOKEN_TYPE_DEFAULT);
    }

    public synchronized Pair<Boolean, Long> getLong(String str) {
        lambda$new$0$PreferencesManager();
        if (this.mService != null) {
            try {
                return new Pair<>(true, Long.valueOf(this.mService.getLong(str)));
            } catch (Exception e) {
                Log.e(TAG, "Caught exception: PreferencesService getLong with key: " + str);
            }
        }
        return new Pair<>(false, 0L);
    }

    public synchronized Pair<Boolean, Boolean> getBoolean(String str) {
        lambda$new$0$PreferencesManager();
        if (this.mService != null) {
            try {
                return new Pair<>(true, Boolean.valueOf(this.mService.getBoolean(str)));
            } catch (Exception e) {
                Log.e(TAG, "Caught exception: PreferencesService getBoolean with key: " + str);
            }
        }
        return new Pair<>(false, false);
    }

    public synchronized Pair<Boolean, Float> getFloat(String str) {
        lambda$new$0$PreferencesManager();
        if (this.mService != null) {
            try {
                return new Pair<>(true, Float.valueOf(this.mService.getFloat(str)));
            } catch (Exception e) {
                Log.e(TAG, "Caught exception: PreferencesService getFloat with key: " + str);
            }
        }
        return new Pair<>(false, Float.valueOf(0.0f));
    }

    public synchronized boolean setIntegerCurrent(String str, int i) {
        lambda$new$0$PreferencesManager();
        if (this.mService != null) {
            try {
                this.mService.setIntegerCurrent(str, i);
                return true;
            } catch (Exception e) {
                Log.e(TAG, "Caught exception: PreferencesService setIntegerCurrent with key: " + str);
            }
        }
        return false;
    }

    public synchronized boolean setDoubleCurrent(String str, double d) {
        lambda$new$0$PreferencesManager();
        if (this.mService != null) {
            try {
                this.mService.setDoubleCurrent(str, d);
                return true;
            } catch (Exception e) {
                Log.e(TAG, "Caught exception: PreferencesService setDoubleCurrent with key: " + str);
            }
        }
        return false;
    }

    public synchronized boolean setStringCurrent(String str, String str2) {
        if (str2 == null) {
            return false;
        }
        lambda$new$0$PreferencesManager();
        if (this.mService != null) {
            try {
                this.mService.setStringCurrent(str, str2);
                return true;
            } catch (Exception e) {
                Log.e(TAG, "Caught exception: PreferencesService setStringCurrent with key: " + str);
            }
        }
        return false;
    }

    public synchronized boolean setLongCurrent(String str, long j) {
        lambda$new$0$PreferencesManager();
        if (this.mService != null) {
            try {
                this.mService.setLongCurrent(str, j);
                return true;
            } catch (Exception e) {
                Log.e(TAG, "Caught exception: PreferencesService setLongCurrent with key: " + str);
            }
        }
        return false;
    }

    public synchronized boolean setBooleanCurrent(String str, boolean z) {
        lambda$new$0$PreferencesManager();
        if (this.mService != null) {
            try {
                this.mService.setBooleanCurrent(str, z);
                return true;
            } catch (Exception e) {
                Log.e(TAG, "Caught exception: PreferencesService setBooleanCurrent with key: " + str);
            }
        }
        return false;
    }

    public synchronized boolean setFloatCurrent(String str, float f) {
        lambda$new$0$PreferencesManager();
        if (this.mService != null) {
            try {
                this.mService.setFloatCurrent(str, f);
                return true;
            } catch (Exception e) {
                Log.e(TAG, "Caught exception: PreferencesService setFloatCurrent with key: " + str);
            }
        }
        return false;
    }

    public synchronized Pair<Boolean, Integer> getIntegerCurrent(String str) {
        lambda$new$0$PreferencesManager();
        if (this.mService != null) {
            try {
                return new Pair<>(true, Integer.valueOf(this.mService.getIntegerCurrent(str)));
            } catch (Exception e) {
                Log.e(TAG, "Caught exception: PreferencesService getIntegerCurrent with key: " + str);
            }
        }
        return new Pair<>(false, 0);
    }

    public synchronized Pair<Boolean, Double> getDoubleCurrent(String str) {
        lambda$new$0$PreferencesManager();
        if (this.mService != null) {
            try {
                return new Pair<>(true, Double.valueOf(this.mService.getDoubleCurrent(str)));
            } catch (Exception e) {
                Log.e(TAG, "Caught exception: PreferencesService getDoubleCurrent with key: " + str);
            }
        }
        return new Pair<>(false, Double.valueOf(0.0d));
    }

    public synchronized Pair<Boolean, String> getStringCurrent(String str) {
        lambda$new$0$PreferencesManager();
        if (this.mService != null) {
            try {
                return new Pair<>(true, this.mService.getStringCurrent(str));
            } catch (Exception e) {
                Log.e(TAG, "Caught exception: PreferencesService getStringCurrent with key: " + str);
            }
        }
        return new Pair<>(false, VrAccountManager.TOKEN_TYPE_DEFAULT);
    }

    public synchronized Pair<Boolean, Long> getLongCurrent(String str) {
        lambda$new$0$PreferencesManager();
        if (this.mService != null) {
            try {
                return new Pair<>(true, Long.valueOf(this.mService.getLongCurrent(str)));
            } catch (Exception e) {
                Log.e(TAG, "Caught exception: PreferencesService getLongCurrent with key: " + str);
            }
        }
        return new Pair<>(false, 0L);
    }

    public synchronized Pair<Boolean, Boolean> getBooleanCurrent(String str) {
        lambda$new$0$PreferencesManager();
        if (this.mService != null) {
            try {
                return new Pair<>(true, Boolean.valueOf(this.mService.getBooleanCurrent(str)));
            } catch (Exception e) {
                Log.e(TAG, "Caught exception: PreferencesService getBooleanCurrent with key: " + str);
            }
        }
        return new Pair<>(false, false);
    }

    public synchronized Pair<Boolean, Float> getFloatCurrent(String str) {
        lambda$new$0$PreferencesManager();
        if (this.mService != null) {
            try {
                return new Pair<>(true, Float.valueOf(this.mService.getFloatCurrent(str)));
            } catch (Exception e) {
                Log.e(TAG, "Caught exception: PreferencesService getFloatCurrent with key: " + str);
            }
        }
        return new Pair<>(false, Float.valueOf(0.0f));
    }

    public synchronized Pair<Boolean, Type> getType(String str) {
        lambda$new$0$PreferencesManager();
        if (this.mService != null) {
            try {
                return new Pair<>(true, toType(this.mService.getType(str)));
            } catch (Exception e) {
                Log.e(TAG, "Caught exception: PreferencesService getType with key: " + str);
            }
        }
        return new Pair<>(false, Type.UNKNOWN);
    }

    public synchronized boolean setListener(PreferencesListener preferencesListener, String[] strArr) {
        return setListener(preferencesListener, strArr, false);
    }

    public synchronized boolean setListener(PreferencesListener preferencesListener, String[] strArr, boolean z) {
        if (this.mPreferencesListenerWrapper != null && !clearListener()) {
            return false;
        }
        if (strArr != null && strArr.length != 0) {
            lambda$new$0$PreferencesManager();
            if (this.mService != null) {
                try {
                    this.mPreferencesListenerWrapper = new PreferencesListenerWrapper(preferencesListener, strArr);
                    this.mService.registerListener(this.mPreferencesListenerWrapper, strArr, z);
                    return true;
                } catch (Exception e) {
                    this.mPreferencesListenerWrapper = null;
                    Log.e(TAG, "Couldn't register setListener", e);
                }
            }
            return false;
        }
        return false;
    }

    public synchronized boolean clearListener() {
        if (this.mPreferencesListenerWrapper == null) {
            return true;
        }
        if (this.mService == null) {
            if (this.mHandlerThread != null) {
                this.mHandlerThread.quit();
                this.mHandlerThread = null;
            }
            this.mHandler = null;
            this.mPreferencesListenerWrapper = null;
            return true;
        }
        try {
            this.mService.unregisterListener(this.mPreferencesListenerWrapper);
            this.mPreferencesListenerWrapper = null;
            return true;
        } catch (Exception e) {
            Log.e(TAG, "Couldn't unregister setListener", e);
            return false;
        }
    }

    private static class PreferencesListenerWrapper extends IPreferencesListener.Stub {
        private final String[] mKeys;
        private final PreferencesListener mListener;

        private PreferencesListenerWrapper(PreferencesListener preferencesListener, String[] strArr) {
            this.mListener = preferencesListener;
            this.mKeys = strArr;
        }

        @Override // oculus.internal.IPreferencesListener
        public void onChanged(String[] strArr) {
            this.mListener.onChanged(strArr);
        }

        public void connectionLost() {
            this.mListener.onConnectionLost();
        }

        public String[] getKeys() {
            return this.mKeys;
        }

        public void connectionEstablished() {
            this.mListener.onConnectionEstablished();
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: ensureServiceConnected, reason: merged with bridge method [inline-methods] and merged with bridge method [inline-methods] */
    public synchronized void lambda$new$0$PreferencesManager() {
        if (this.mService != null) {
            return;
        }
        IBinder serviceBinder = getServiceBinder(PREFERENCES_SERVICE);
        this.mService = getPreferencesService(serviceBinder);
        if (this.mService != null) {
            try {
                serviceBinder.linkToDeath(this.mPreferencesDeathReceipient, 0);
                if (this.mPreferencesListenerWrapper == null) {
                    return;
                }
                try {
                    this.mService.registerListener(this.mPreferencesListenerWrapper, this.mPreferencesListenerWrapper.getKeys(), false);
                    if (this.mHandlerThread != null) {
                        this.mHandlerThread.quit();
                        this.mHandlerThread = null;
                    }
                    this.mHandler = null;
                    this.mPreferencesListenerWrapper.connectionEstablished();
                } catch (Exception e) {
                    Log.e(TAG, "registerListener failed on re-establishing", e);
                    this.mService = null;
                    try {
                        serviceBinder.unlinkToDeath(this.mPreferencesDeathReceipient, 0);
                    } catch (NoSuchElementException e2) {
                    }
                }
            } catch (RemoteException e3) {
                Log.e(TAG, "linkToDeath failed", e3);
                this.mService = null;
                return;
            }
        }
        if (this.mService == null && this.mHandler != null) {
            this.mHandler.postDelayed(new Runnable() { // from class: com.oculus.os.-$$Lambda$PreferencesManager$mSRYJuHgv2oQ7Rlib_RFvKYJAHo
                @Override // java.lang.Runnable
                public final void run() {
                    PreferencesManager.this.lambda$ensureServiceConnected$2$PreferencesManager();
                }
            }, 100L);
        }
    }

    protected IBinder getServiceBinder(String str) {
        return ServiceManager.getService(str);
    }

    protected IPreferencesService getPreferencesService(IBinder iBinder) {
        return IPreferencesService.Stub.asInterface(iBinder);
    }

    private Type toType(int i) {
        Type type = Type.UNKNOWN;
        if (i == 0) {
            return Type.INTEGER;
        }
        if (i == 1) {
            return Type.DOUBLE;
        }
        if (i == 2) {
            return Type.STRING;
        }
        if (i == 3) {
            return Type.LONG;
        }
        if (i == 4) {
            return Type.BOOLEAN;
        }
        if (i == 5) {
            return Type.FLOAT;
        }
        return Type.UNKNOWN;
    }

    public synchronized boolean set(String str, int i, int i2) {
        lambda$new$0$PreferencesManager();
        if (this.mService != null) {
            try {
                this.mService.setIntegerUser(str, i, i2);
                return true;
            } catch (Exception e) {
                Log.e(TAG, "Caught exception: PreferencesService setInteger with key: " + str);
            }
        }
        return false;
    }

    public synchronized boolean set(String str, double d, int i) {
        lambda$new$0$PreferencesManager();
        if (this.mService != null) {
            try {
                this.mService.setDoubleUser(str, d, i);
                return true;
            } catch (Exception e) {
                Log.e(TAG, "Caught exception: PreferencesService setDouble with key: " + str);
            }
        }
        return false;
    }

    public synchronized boolean set(String str, String str2, int i) {
        if (str2 == null) {
            return false;
        }
        lambda$new$0$PreferencesManager();
        if (this.mService != null) {
            try {
                this.mService.setStringUser(str, str2, i);
                return true;
            } catch (Exception e) {
                Log.e(TAG, "Caught exception: PreferencesService setString with key: " + str);
            }
        }
        return false;
    }

    public synchronized boolean set(String str, long j, int i) {
        lambda$new$0$PreferencesManager();
        if (this.mService != null) {
            try {
                this.mService.setLongUser(str, j, i);
                return true;
            } catch (Exception e) {
                Log.e(TAG, "Caught exception: PreferencesService setLong with key: " + str);
            }
        }
        return false;
    }

    public synchronized boolean set(String str, boolean z, int i) {
        lambda$new$0$PreferencesManager();
        if (this.mService != null) {
            try {
                this.mService.setBooleanUser(str, z, i);
                return true;
            } catch (Exception e) {
                Log.e(TAG, "Caught exception: PreferencesService setBoolean with key: " + str + ", userId: " + i);
            }
        }
        return false;
    }

    public synchronized boolean set(String str, float f, int i) {
        lambda$new$0$PreferencesManager();
        if (this.mService != null) {
            try {
                this.mService.setFloatUser(str, f, i);
                return true;
            } catch (Exception e) {
                Log.e(TAG, "Caught exception: PreferencesService setFloat with key: " + str + ", userId: " + i);
            }
        }
        return false;
    }

    public synchronized Pair<Boolean, Integer> getInteger(String str, int i) {
        lambda$new$0$PreferencesManager();
        if (this.mService != null) {
            try {
                return new Pair<>(true, Integer.valueOf(this.mService.getIntegerUser(str, i)));
            } catch (Exception e) {
                Log.e(TAG, "Caught exception: PreferencesService getInteger with key: " + str + ", userId: " + i);
            }
        }
        return new Pair<>(false, 0);
    }

    public synchronized Pair<Boolean, Double> getDouble(String str, int i) {
        lambda$new$0$PreferencesManager();
        if (this.mService != null) {
            try {
                return new Pair<>(true, Double.valueOf(this.mService.getDoubleUser(str, i)));
            } catch (Exception e) {
                Log.e(TAG, "Caught exception: PreferencesService getDouble with key: " + str + ", userId: " + i);
            }
        }
        return new Pair<>(false, Double.valueOf(0.0d));
    }

    public synchronized Pair<Boolean, String> getString(String str, int i) {
        lambda$new$0$PreferencesManager();
        if (this.mService != null) {
            try {
                return new Pair<>(true, this.mService.getStringUser(str, i));
            } catch (Exception e) {
                Log.e(TAG, "Caught exception: PreferencesService getString with key: " + str + ", userId: " + i);
            }
        }
        return new Pair<>(false, VrAccountManager.TOKEN_TYPE_DEFAULT);
    }

    public synchronized Pair<Boolean, Long> getLong(String str, int i) {
        lambda$new$0$PreferencesManager();
        if (this.mService != null) {
            try {
                return new Pair<>(true, Long.valueOf(this.mService.getLongUser(str, i)));
            } catch (Exception e) {
                Log.e(TAG, "Caught exception: PreferencesService getLong with key: " + str + ", userId: " + i);
            }
        }
        return new Pair<>(false, 0L);
    }

    public synchronized Pair<Boolean, Boolean> getBoolean(String str, int i) {
        lambda$new$0$PreferencesManager();
        if (this.mService != null) {
            try {
                return new Pair<>(true, Boolean.valueOf(this.mService.getBooleanUser(str, i)));
            } catch (Exception e) {
                Log.e(TAG, "Caught exception: PreferencesService getBoolean with key: " + str + ", userId: " + i);
            }
        }
        return new Pair<>(false, false);
    }

    public synchronized Pair<Boolean, Float> getFloat(String str, int i) {
        lambda$new$0$PreferencesManager();
        if (this.mService != null) {
            try {
                return new Pair<>(true, Float.valueOf(this.mService.getFloatUser(str, i)));
            } catch (Exception e) {
                Log.e(TAG, "Caught exception: PreferencesService getFloat with key: " + str + ", userId: " + i);
            }
        }
        return new Pair<>(false, Float.valueOf(0.0f));
    }

    public synchronized boolean reset(String str) {
        lambda$new$0$PreferencesManager();
        if (this.mService != null) {
            try {
                this.mService.reset(str);
                return true;
            } catch (Exception e) {
                Log.e(TAG, "Caught exception: PreferencesService reset with key: " + str);
            }
        }
        return false;
    }
}
