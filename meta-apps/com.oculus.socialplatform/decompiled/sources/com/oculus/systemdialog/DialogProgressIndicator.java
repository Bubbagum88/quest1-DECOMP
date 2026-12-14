package com.oculus.systemdialog;

import android.util.Log;
import com.oculus.qplclient.Utils;
import kotlin.C1Gd;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class DialogProgressIndicator {
    public static final String DIALOG_PROGRESS_INDICATOR_PROGRESS_KEY = "progress";
    public static final String DIALOG_PROGRESS_INDICATOR_TYPE_KEY = "type";
    public static final String TAG = "DialogProgressIndicator";
    public final float mProgress;
    public final ProgressIndicatorType mType;

    public enum ProgressIndicatorType {
        BAR("bar"),
        SPINNER(DialogIcon.SPINNER_IPC_STRING);

        public final String mIPCString;

        public String getIPCString() {
            return this.mIPCString;
        }

        ProgressIndicatorType(String str) {
            this.mIPCString = str;
        }
    }

    /* renamed from: com.oculus.systemdialog.DialogProgressIndicator$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$systemdialog$DialogProgressIndicator$ProgressIndicatorType;

        static {
            int[] iArr = new int[ProgressIndicatorType.values().length];
            $SwitchMap$com$oculus$systemdialog$DialogProgressIndicator$ProgressIndicatorType = iArr;
            try {
                iArr[ProgressIndicatorType.BAR.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
        }
    }

    public static DialogProgressIndicator Bar(float f) {
        return new DialogProgressIndicator(ProgressIndicatorType.BAR, f);
    }

    public static DialogProgressIndicator Spinner() {
        return new DialogProgressIndicator(ProgressIndicatorType.SPINNER, Utils.MEMORY_PRESSURE_0);
    }

    public float getProgress() {
        return this.mProgress;
    }

    public ProgressIndicatorType getType() {
        return this.mType;
    }

    public DialogProgressIndicator(ProgressIndicatorType progressIndicatorType, float f) {
        this.mType = progressIndicatorType;
        this.mProgress = f;
    }

    public JSONObject getDialogProgressIndicatorConfigurationIPCParcel() throws JSONException {
        try {
            JSONObject A11 = C1Gd.A11();
            A11.put("type", this.mType.getIPCString());
            if (this.mType.ordinal() == 0) {
                A11.put(DIALOG_PROGRESS_INDICATOR_PROGRESS_KEY, this.mProgress);
            }
            return A11;
        } catch (JSONException e) {
            Log.e(TAG, "Unable to get dialog progress indicator configuration JSON.", e);
            throw e;
        }
    }
}
