package com.oculus.vrnotifications.logging;

import android.annotation.SuppressLint;
import android.util.Log;
import androidx.annotation.Nullable;
import com.oculus.vrnotifications.logging.VrNotifLoggingEvent;
import java.lang.reflect.InvocationTargetException;
import org.json.JSONException;
import org.json.JSONObject;

@SuppressLint({"LambdaLast", "BadMethodUse-android.util.Log.e"})
/* loaded from: classes.dex */
public abstract class VrNotifLoggingEventBuilder<T, E extends VrNotifLoggingEvent> {
    private static final String TAG = "VrNotifLoggingEventBuilder";
    private final String mDeviceSerial;

    @Nullable
    private String mError;
    private final IVrNotifEvent mEvent;
    private final String mEventDetail;
    private final JSONObject mExtras = new JSONObject();
    private final String mPackageName;
    private final VrNotifStage mStage;

    public abstract Class<E> getLoggingEventClass();

    protected abstract T getThis();

    public VrNotifLoggingEventBuilder(IVrNotifEvent iVrNotifEvent, String str, VrNotifStage vrNotifStage, String str2, String str3) {
        this.mEvent = iVrNotifEvent;
        this.mEventDetail = str;
        this.mStage = vrNotifStage;
        this.mPackageName = str2;
        this.mDeviceSerial = str3;
    }

    public IVrNotifEvent getEvent() {
        return this.mEvent;
    }

    public String getEventDetail() {
        return this.mEventDetail;
    }

    public String getPackageName() {
        return this.mPackageName;
    }

    public VrNotifStage getStage() {
        return this.mStage;
    }

    public String getDeviceSerial() {
        return this.mDeviceSerial;
    }

    public T setError(String str) {
        this.mError = str;
        return getThis();
    }

    public <V> T addExtra(String str, V v) {
        try {
            this.mExtras.putOpt(str, v);
            return getThis();
        } catch (JSONException e) {
            Log.e(TAG, "Error putting value " + v + "in extras bundle", e);
            return getThis();
        }
    }

    public JSONObject getExtras() {
        return this.mExtras;
    }

    @Nullable
    public String getError() {
        return this.mError;
    }

    public E build() throws IllegalStateException {
        try {
            return getLoggingEventClass().getConstructor(getThis().getClass()).newInstance(getThis());
        } catch (IllegalAccessException e) {
            e = e;
            Log.e(TAG, "Exception in building the event class from reflection", e);
            throw new IllegalStateException("Couldn't construct event", e);
        } catch (InstantiationException e2) {
            e = e2;
            Log.e(TAG, "Exception in building the event class from reflection", e);
            throw new IllegalStateException("Couldn't construct event", e);
        } catch (NoSuchMethodException e3) {
            e = e3;
            Log.e(TAG, "Exception in building the event class from reflection", e);
            throw new IllegalStateException("Couldn't construct event", e);
        } catch (InvocationTargetException e4) {
            e = e4;
            Log.e(TAG, "Exception in building the event class from reflection", e);
            throw new IllegalStateException("Couldn't construct event", e);
        }
    }
}
