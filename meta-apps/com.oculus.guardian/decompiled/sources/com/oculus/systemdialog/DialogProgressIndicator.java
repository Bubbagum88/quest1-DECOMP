package com.oculus.systemdialog;

import android.util.Log;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class DialogProgressIndicator {
    private static final String DIALOG_PROGRESS_INDICATOR_PROGRESS_KEY = "progress";
    private static final String DIALOG_PROGRESS_INDICATOR_TYPE_KEY = "type";
    private static final String TAG = DialogProgressIndicator.class.getSimpleName();
    private final float mProgress;
    private final ProgressIndicatorType mType;

    public enum ProgressIndicatorType {
        BAR("bar"),
        SPINNER("spinner");

        private final String mIPCString;

        ProgressIndicatorType(String IPCString) {
            this.mIPCString = IPCString;
        }

        public String getIPCString() {
            return this.mIPCString;
        }
    }

    public static DialogProgressIndicator Bar(float progress) {
        return new DialogProgressIndicator(ProgressIndicatorType.BAR, progress);
    }

    public static DialogProgressIndicator Spinner() {
        return new DialogProgressIndicator(ProgressIndicatorType.SPINNER, 0.0f);
    }

    private DialogProgressIndicator(ProgressIndicatorType type, float progress) {
        this.mType = type;
        this.mProgress = progress;
    }

    public JSONObject getDialogProgressIndicatorConfigurationIPCParcel() throws JSONException {
        try {
            JSONObject dialogProgressIndicatorConfigurationJson = new JSONObject();
            dialogProgressIndicatorConfigurationJson.put("type", this.mType.getIPCString());
            if (AnonymousClass1.$SwitchMap$com$oculus$systemdialog$DialogProgressIndicator$ProgressIndicatorType[this.mType.ordinal()] == 1) {
                dialogProgressIndicatorConfigurationJson.put("progress", this.mProgress);
            }
            return dialogProgressIndicatorConfigurationJson;
        } catch (JSONException jsonException) {
            Log.e(TAG, "Unable to get dialog progress indicator configuration JSON.", jsonException);
            throw jsonException;
        }
    }

    /* renamed from: com.oculus.systemdialog.DialogProgressIndicator$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$systemdialog$DialogProgressIndicator$ProgressIndicatorType = new int[ProgressIndicatorType.values().length];

        static {
            try {
                $SwitchMap$com$oculus$systemdialog$DialogProgressIndicator$ProgressIndicatorType[ProgressIndicatorType.BAR.ordinal()] = 1;
            } catch (NoSuchFieldError e) {
            }
        }
    }

    public ProgressIndicatorType getType() {
        return this.mType;
    }

    public float getProgress() {
        return this.mProgress;
    }
}
