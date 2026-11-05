package com.oculus.common.captionutil;

import android.content.Context;
import android.content.Intent;
import android.util.Log;
import android.util.Pair;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.os.PreferencesManager;
import com.oculus.vrshell.util.CallerInfoHelper;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class CaptionUtil {
    private static final String ACTION_START = "Start";
    private static final String ACTION_STOP = "Stop";
    private static final String AUTH_TOKEN = "auth_token";
    private static final String CAPTIONING_CLASS = "com.oculus.captionservice.subscriber.Captioning";
    private static final String CAPTIONING_PACKAGE = "com.oculus.captionservice";
    private static final String CAPTION_COMMAND = "com.oculus.caption.COMMAND";
    private static final String CAPTION_RECEIVER = "com.oculus.vrshell.CaptionReceiver";
    private static final String COMMAND = "command";
    private static final String DATA = "data";
    private static final String HAVE_CAPTIONS_BEEN_USED = "closed_captions_used";
    private static final String ON_DEVICE_MODEL = "com.oculus.systemux.CaptionOnDeviceModel";
    public static final String PREF_KEY_CLOSED_CAPTIONS_BG_COLOR = "closed_captions_bg_color";
    private static final String PREF_KEY_CLOSED_CAPTIONS_ENABLED_BOOL = "closed_captions_enabled";
    private static final String PREF_KEY_CLOSED_CAPTIONS_ONDEVICE_BOOL = "closed_captions_ondevice_enabled";
    public static final String PREF_KEY_CLOSED_CAPTIONS_TEXT_COLOR = "closed_captions_text_color";
    public static final String PREF_KEY_CLOSED_CAPTIONS_TEXT_SIZE = "closed_captions_text_size";
    public static final String PREF_KEY_CLOSED_CAPTIONS_WINDOW_COLOR = "closed_captions_window_color";
    private static final String SHELL_PACKAGE = "com.oculus.vrshell";
    private static final String TAG = LoggingUtil.tag(CaptionUtil.class);
    private static final String TRANSCRIPTION_CLASS = "com.oculus.captionservice.subscriber.TranscriptionService";
    private final PreferencesManager mPreferencesManager;

    public CaptionUtil(PreferencesManager preferencesManager) {
        this.mPreferencesManager = preferencesManager;
    }

    public CaptionUtil() {
        this(new PreferencesManager());
    }

    public boolean isCaptionOn() {
        Pair pair = this.mPreferencesManager.getBoolean("closed_captions_enabled");
        return ((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue();
    }

    public boolean haveCaptionsBeenUsed() {
        Pair pair = this.mPreferencesManager.getBoolean(HAVE_CAPTIONS_BEEN_USED);
        return ((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue();
    }

    public void toggleClosedCaptioning(Context context) {
        boolean z = !isCaptionOn();
        String str = TAG;
        StringBuilder sb = new StringBuilder();
        sb.append("Toggling Caption ");
        sb.append(z ? "on" : "off");
        Log.d(str, sb.toString());
        this.mPreferencesManager.set("closed_captions_enabled", z);
        if (z) {
            startCaption(context);
        } else {
            stopCaption(context);
        }
    }

    public void callCaptionService(Context context) {
        callCaptionService(context, null, null);
    }

    @Deprecated
    public void callCaptionService(Context context, @Nullable Boolean bool, @Nullable Boolean bool2) {
        boolean z = false;
        if (bool == null) {
            Pair pair = this.mPreferencesManager.getBoolean("closed_captions_enabled");
            bool = Boolean.valueOf(((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue());
        }
        if (bool.booleanValue()) {
            this.mPreferencesManager.set(HAVE_CAPTIONS_BEEN_USED, true);
        }
        if (bool2 == null) {
            Pair pair2 = this.mPreferencesManager.getBoolean("closed_captions_ondevice_enabled");
            if (((Boolean) pair2.first).booleanValue() && ((Boolean) pair2.second).booleanValue()) {
                z = true;
            }
            bool2 = Boolean.valueOf(z);
        }
        Intent intent = new Intent();
        intent.setClassName(CAPTIONING_PACKAGE, CAPTIONING_CLASS);
        intent.setAction(bool.booleanValue() ? ACTION_START : ACTION_STOP);
        intent.putExtra(ON_DEVICE_MODEL, bool2);
        Log.i(TAG, "call caption service with action " + intent.getAction());
        context.startForegroundService(CallerInfoHelper.attachCallerInfo(intent, context, null));
    }

    public void callTranscriptionService(Context context, @Nullable String str, @Nullable Boolean bool, @Nullable Boolean bool2) {
        boolean z = false;
        if (bool == null) {
            Pair pair = this.mPreferencesManager.getBoolean("closed_captions_enabled");
            bool = Boolean.valueOf(((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue());
        }
        if (bool.booleanValue()) {
            this.mPreferencesManager.set(HAVE_CAPTIONS_BEEN_USED, true);
        }
        if (bool2 == null) {
            Pair pair2 = this.mPreferencesManager.getBoolean("closed_captions_ondevice_enabled");
            if (((Boolean) pair2.first).booleanValue() && ((Boolean) pair2.second).booleanValue()) {
                z = true;
            }
            bool2 = Boolean.valueOf(z);
        }
        Intent intent = new Intent();
        intent.setClassName(CAPTIONING_PACKAGE, TRANSCRIPTION_CLASS);
        intent.setAction(bool.booleanValue() ? ACTION_START : ACTION_STOP);
        intent.putExtra(ON_DEVICE_MODEL, bool2);
        if (bool.booleanValue()) {
            intent.putExtra("auth_token", str);
        }
        Log.i(TAG, "call transcription service with action " + intent.getAction());
        context.startForegroundService(CallerInfoHelper.attachCallerInfo(intent, context, null));
    }

    public void messageCaptionReceiver(Context context, String str, @Nullable String str2) {
        Intent intent = new Intent();
        intent.setAction(CAPTION_COMMAND);
        intent.setClassName("com.oculus.vrshell", CAPTION_RECEIVER);
        intent.putExtra("command", str);
        if (str2 != null) {
            intent.putExtra("data", str2);
        }
        context.sendBroadcast(intent);
    }

    public void startCaption(Context context) {
        messageCaptionReceiver(context, "start-caption", null);
        this.mPreferencesManager.set(HAVE_CAPTIONS_BEEN_USED, true);
    }

    public void stopCaption(Context context) {
        messageCaptionReceiver(context, "stop-caption", null);
    }
}
