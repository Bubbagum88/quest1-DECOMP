package com.oculus.systemdialog;

import X.AnonymousClass001;
import android.util.Log;
import com.facebook.react.uimanager.BaseViewManager;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class DialogProgressIndicator {
    public static final String DIALOG_PROGRESS_INDICATOR_PROGRESS_KEY = "progress";
    public static final String DIALOG_PROGRESS_INDICATOR_TYPE_KEY = "type";
    public static final String TAG = "DialogProgressIndicator";
    public final float mProgress;
    public final ProgressIndicatorType mType;

    /* renamed from: com.oculus.systemdialog.DialogProgressIndicator$1, reason: invalid class name */
    public /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$systemdialog$DialogProgressIndicator$ProgressIndicatorType;

        static {
            int[] iArr = new int[ProgressIndicatorType.values().length];
            $SwitchMap$com$oculus$systemdialog$DialogProgressIndicator$ProgressIndicatorType = iArr;
            try {
                AnonymousClass001.A0a(ProgressIndicatorType.BAR, iArr);
            } catch (NoSuchFieldError unused) {
            }
        }
    }

    public enum ProgressIndicatorType {
        BAR("bar"),
        SPINNER(DialogIcon.SPINNER_IPC_STRING);

        public final String mIPCString;

        ProgressIndicatorType(String str) {
            this.mIPCString = str;
        }

        public String getIPCString() {
            return this.mIPCString;
        }
    }

    public static DialogProgressIndicator Bar(float f) {
        return new DialogProgressIndicator(ProgressIndicatorType.BAR, f);
    }

    public static DialogProgressIndicator Spinner() {
        return new DialogProgressIndicator(ProgressIndicatorType.SPINNER, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
    }

    public DialogProgressIndicator(ProgressIndicatorType progressIndicatorType, float f) {
        this.mType = progressIndicatorType;
        this.mProgress = f;
    }

    public JSONObject getDialogProgressIndicatorConfigurationIPCParcel() {
        try {
            JSONObject A0T = AnonymousClass001.A0T();
            A0T.put("type", this.mType.getIPCString());
            if (this.mType.ordinal() == 0) {
                A0T.put(DIALOG_PROGRESS_INDICATOR_PROGRESS_KEY, this.mProgress);
            }
            return A0T;
        } catch (JSONException e) {
            Log.e(TAG, "Unable to get dialog progress indicator configuration JSON.", e);
            throw e;
        }
    }

    public float getProgress() {
        return this.mProgress;
    }

    public ProgressIndicatorType getType() {
        return this.mType;
    }
}
