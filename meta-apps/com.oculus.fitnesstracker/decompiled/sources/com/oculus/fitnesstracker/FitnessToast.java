package com.oculus.fitnesstracker;

import X.AnonymousClass001;
import X.C06910gm;
import X.C06920gn;
import X.C0H2;
import android.content.Context;
import android.content.res.Resources;
import android.graphics.Bitmap;
import android.graphics.BitmapFactory;
import com.oculus.fitnesstracker.FitnessNetworkRequest;
import okhttp3.HttpUrl;
import okhttp3.Request;
import okhttp3.Response;

/* loaded from: classes2.dex */
public class FitnessToast {
    public static final String TAG = "FitnessToast";
    public Context mContext;
    public Bitmap mIcon;
    public boolean mIsPersistent;
    public String mMessage;
    public String mRoute;
    public String mRoutePackageUri;
    public String mTitle;
    public ToastType mType;

    public enum ToastType {
        achievement_unlocked,
        daily_goal_complete,
        daily_goal_half_complete,
        active_time_target_complete,
        calorie_target_complete,
        heartrate_settings_app,
        nudges_increase_goals,
        nudges_decrease_goals,
        weekly_goal_complete,
        overlay_quick_toggle,
        overlay_settings_app
    }

    public FitnessToast(Context context, ToastType toastType) {
        this(context, toastType, null, null, null);
    }

    private void buildToast(final Context context, String str, final String str2, final String str3, final ToastType toastType, final String str4, final String str5, final boolean z) {
        if (str != null) {
            try {
                HttpUrl httpUrl = HttpUrl.get(str);
                if (httpUrl != null) {
                    FitnessNetworkRequest fitnessNetworkRequest = FitnessNetworkRequest.getInstance(context);
                    Request.Builder builder = new Request.Builder();
                    builder.url = httpUrl;
                    fitnessNetworkRequest.httpRequest(builder.build(), new FitnessNetworkRequest.Result() { // from class: com.oculus.fitnesstracker.FitnessToast.1
                        @Override // com.oculus.fitnesstracker.FitnessNetworkRequest.Result
                        public void onFailure(Throwable th) {
                            FitnessToast.this.buildToast(context, 0, str2, str3, toastType, str4, str5, z);
                        }

                        @Override // com.oculus.fitnesstracker.FitnessNetworkRequest.Result
                        public void onSuccess(Response response) {
                            if (response.isSuccessful()) {
                                FitnessToast.this.buildToast(context, BitmapFactory.decodeStream(response.body.source().inputStream()), str2, str3, toastType, str4, str5, z);
                            }
                        }
                    });
                    return;
                }
            } catch (IllegalArgumentException unused) {
            }
        }
        buildToast(context, 0, str2, str3, toastType, str4, str5, z);
    }

    /* renamed from: com.oculus.fitnesstracker.FitnessToast$2, reason: invalid class name */
    public /* synthetic */ class AnonymousClass2 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$fitnesstracker$FitnessToast$ToastType;

        static {
            int[] iArr = new int[ToastType.values().length];
            $SwitchMap$com$oculus$fitnesstracker$FitnessToast$ToastType = iArr;
            try {
                AnonymousClass001.A0a(ToastType.achievement_unlocked, iArr);
            } catch (NoSuchFieldError unused) {
            }
            try {
                AnonymousClass001.A0b(ToastType.daily_goal_complete, iArr);
            } catch (NoSuchFieldError unused2) {
            }
            try {
                AnonymousClass001.A0c(ToastType.daily_goal_half_complete, iArr);
            } catch (NoSuchFieldError unused3) {
            }
            try {
                C06910gm.A1A(ToastType.active_time_target_complete, iArr);
            } catch (NoSuchFieldError unused4) {
            }
            try {
                C06910gm.A1B(ToastType.calorie_target_complete, iArr);
            } catch (NoSuchFieldError unused5) {
            }
            try {
                C06920gn.A0l(ToastType.heartrate_settings_app, iArr);
            } catch (NoSuchFieldError unused6) {
            }
            try {
                iArr[ToastType.nudges_decrease_goals.ordinal()] = 7;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                iArr[ToastType.nudges_increase_goals.ordinal()] = 8;
            } catch (NoSuchFieldError unused8) {
            }
            try {
                iArr[ToastType.weekly_goal_complete.ordinal()] = 9;
            } catch (NoSuchFieldError unused9) {
            }
            try {
                iArr[ToastType.overlay_quick_toggle.ordinal()] = 10;
            } catch (NoSuchFieldError unused10) {
            }
            try {
                iArr[ToastType.overlay_settings_app.ordinal()] = 11;
            } catch (NoSuchFieldError unused11) {
            }
        }
    }

    public Context getContext() {
        return this.mContext;
    }

    public Bitmap getIcon() {
        return this.mIcon;
    }

    public boolean getIsPersistent() {
        return this.mIsPersistent;
    }

    public String getMessage() {
        return this.mMessage;
    }

    public String getRoute() {
        return this.mRoute;
    }

    public String getRoutePackageUri() {
        return this.mRoutePackageUri;
    }

    public String getTitle() {
        return this.mTitle;
    }

    public ToastType getType() {
        return this.mType;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void buildToast(Context context, Bitmap bitmap, String str, String str2, ToastType toastType, String str3, String str4, boolean z) {
        this.mContext = context.getApplicationContext();
        this.mIcon = bitmap;
        this.mTitle = str;
        this.mMessage = str2;
        this.mType = toastType;
        this.mRoutePackageUri = str3;
        this.mRoute = str4;
        this.mIsPersistent = z;
    }

    public FitnessToast(Context context, ToastType toastType, String str, String str2, String str3) {
        int i;
        String string;
        boolean z;
        String str4;
        String str5;
        String str6;
        int i2;
        int i3;
        switch (toastType) {
            case achievement_unlocked:
                buildToast(context, str, str2, str3, toastType, (String) null, "/achievements", true);
                break;
            case daily_goal_complete:
                i = R.drawable.trophy_notif_icon;
                i2 = R.string.toast_daily_goal_complete;
                string = context.getString(i2);
                str5 = null;
                z = false;
                str4 = "";
                str6 = null;
                buildToast(context, i, string, str4, toastType, str5, str6, z);
                break;
            case daily_goal_half_complete:
                buildToast(context, BitmapFactory.decodeResource(context.getResources(), R.drawable.daily_goal_half_notif_icon), context.getString(R.string.toast_daily_goal_half_complete), "", toastType, (String) null, (String) null, false);
                break;
            case active_time_target_complete:
                i = R.drawable.active_time_notif_icon;
                i2 = R.string.toast_active_time_target_complete;
                string = context.getString(i2);
                str5 = null;
                z = false;
                str4 = "";
                str6 = null;
                buildToast(context, i, string, str4, toastType, str5, str6, z);
                break;
            case calorie_target_complete:
                i = R.drawable.calorie_notif_icon;
                i2 = R.string.toast_calorie_target_complete;
                string = context.getString(i2);
                str5 = null;
                z = false;
                str4 = "";
                str6 = null;
                buildToast(context, i, string, str4, toastType, str5, str6, z);
                break;
            case heartrate_settings_app:
                i = R.drawable.default_notif_icon;
                string = context.getString(R.string.toast_heartrate_settings_app);
                z = true;
                str4 = "";
                str5 = "systemux://fitness-tracker";
                str6 = "/?source=systemUX-bluetooth";
                buildToast(context, i, string, str4, toastType, str5, str6, z);
                break;
            case nudges_increase_goals:
                i = R.drawable.trophy_notif_icon;
                i3 = R.string.toast_nudges_increase_goals;
                string = context.getString(i3);
                str5 = null;
                z = true;
                str4 = "";
                str6 = "/";
                buildToast(context, i, string, str4, toastType, str5, str6, z);
                break;
            case nudges_decrease_goals:
                i = R.drawable.trophy_notif_icon;
                i3 = R.string.toast_nudges_decrease_goals;
                string = context.getString(i3);
                str5 = null;
                z = true;
                str4 = "";
                str6 = "/";
                buildToast(context, i, string, str4, toastType, str5, str6, z);
                break;
            case weekly_goal_complete:
                i = R.drawable.trophy_notif_icon;
                i2 = R.string.toast_weekly_goal_complete;
                string = context.getString(i2);
                str5 = null;
                z = false;
                str4 = "";
                str6 = null;
                buildToast(context, i, string, str4, toastType, str5, str6, z);
                break;
            case overlay_quick_toggle:
                i = R.drawable.default_notif_icon;
                string = context.getString(R.string.toast_overlay_quick_toggle_intro);
                str6 = null;
                z = true;
                str4 = "";
                str5 = "systemux://quick_settings";
                buildToast(context, i, string, str4, toastType, str5, str6, z);
                break;
            case overlay_settings_app:
                i = R.drawable.default_notif_icon;
                string = context.getString(R.string.toast_overlay_settings_app_intro);
                z = true;
                str4 = "";
                str5 = "systemux://settings";
                str6 = "/android_settings?package=com.oculus.fitnesstracker&section=applications";
                buildToast(context, i, string, str4, toastType, str5, str6, z);
                break;
            default:
                C0H2.A02(TAG, "Fitness toast type not found!");
                break;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void buildToast(Context context, int i, String str, String str2, ToastType toastType, String str3, String str4, boolean z) {
        Resources resources = context.getResources();
        if (i == 0) {
            i = R.drawable.default_notif_icon;
        }
        buildToast(context, BitmapFactory.decodeResource(resources, i), str, str2, toastType, str3, str4, z);
    }
}
