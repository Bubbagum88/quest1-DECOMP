package com.oculus.vrnotifications.logging;

import android.annotation.SuppressLint;
import android.util.Log;
import androidx.annotation.Nullable;
import com.oculus.vrnotifications.logging.VrNotifLoggingEvent;
import com.oculus.vrnotifications.logging.fbnspushevent.FbnsPushEvent;
import java.lang.reflect.InvocationTargetException;
import kotlin.AnonymousClass001;
import org.json.JSONObject;

@SuppressLint({"LambdaLast", "BadMethodUse-android.util.Log.e"})
/* loaded from: classes2.dex */
public abstract class VrNotifLoggingEventBuilder<T, E extends VrNotifLoggingEvent> {
    public static final String TAG = "VrNotifLoggingEventBuilder";
    public final String mDeviceSerial;

    @Nullable
    public String mError;
    public final IVrNotifEvent mEvent;
    public final String mEventDetail;
    public final JSONObject mExtras = AnonymousClass001.A05();
    public final String mPackageName;
    public final VrNotifStage mStage;

    public final E A00() throws IllegalStateException {
        try {
            return (E) FbnsPushEvent.class.getConstructor(getClass()).newInstance(this);
        } catch (IllegalAccessException | InstantiationException | NoSuchMethodException | InvocationTargetException e) {
            Log.e(TAG, "Exception in building the event class from reflection", e);
            throw new IllegalStateException("Couldn't construct event", e);
        }
    }

    public VrNotifLoggingEventBuilder(IVrNotifEvent iVrNotifEvent, VrNotifStage vrNotifStage, String str, String str2, String str3) {
        this.mEvent = iVrNotifEvent;
        this.mEventDetail = str;
        this.mStage = vrNotifStage;
        this.mPackageName = str2;
        this.mDeviceSerial = str3;
    }
}
