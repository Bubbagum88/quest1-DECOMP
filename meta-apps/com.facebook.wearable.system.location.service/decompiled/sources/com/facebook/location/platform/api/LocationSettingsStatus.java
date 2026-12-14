package com.facebook.location.platform.api;

import android.app.Activity;
import android.app.PendingIntent;
import android.content.Intent;
import android.content.IntentSender;
import android.os.Parcelable;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import javax.annotation.Nullable;
import kotlin.AnonymousClass00;
import kotlin.C0129By;
import org.microg.safeparcel.AutoSafeParcelable;
import org.microg.safeparcel.SafeParcelable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class LocationSettingsStatus extends AutoSafeParcelable {
    public static final Parcelable.Creator<LocationSettingsStatus> CREATOR = new C0129By(LocationSettingsStatus.class);
    public static final String TAG = LocationSettingsStatus.class.getSimpleName();

    @SafeParcelable.Field(2)
    @Nullable
    public PendingIntent mResolutionIntent;

    @SafeParcelable.Field(1)
    public int mStatusCode;

    @Retention(RetentionPolicy.SOURCE)
    public @interface LocationSettingsStatusCode {
    }

    public boolean isResolvableError() {
        return AnonymousClass00.A0K(this.mResolutionIntent);
    }

    public void startResolutionIntent(Activity activity, int i) {
        PendingIntent pendingIntent = this.mResolutionIntent;
        if (pendingIntent != null) {
            try {
                activity.startIntentSenderForResult(pendingIntent.getIntentSender(), i, new Intent(), 0, 0, 0);
            } catch (IntentSender.SendIntentException e) {
                Log.e(TAG, "Exception", e);
            }
        }
    }

    public LocationSettingsStatus(int i, @Nullable PendingIntent pendingIntent) {
        this.mStatusCode = i;
        this.mResolutionIntent = pendingIntent;
    }

    @Nullable
    public PendingIntent getResolutionIntent() {
        return this.mResolutionIntent;
    }

    public int getStatusCode() {
        return this.mStatusCode;
    }

    public LocationSettingsStatus(int i) {
        this(i, null);
    }

    public LocationSettingsStatus() {
    }
}
