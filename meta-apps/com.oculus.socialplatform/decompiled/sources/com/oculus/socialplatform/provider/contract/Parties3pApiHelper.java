package com.oculus.socialplatform.provider.contract;

import android.content.ContentValues;
import android.content.Context;
import android.database.Cursor;
import android.net.Uri;
import android.os.Bundle;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.socialplatform.provider.contract.SocialPlatformContent;
import javax.annotation.Nullable;
import kotlin.AnonymousClass002;
import kotlin.C1Gc;
import kotlin.C1Ge;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class Parties3pApiHelper {

    @VisibleForTesting
    public static final String BUNDLE_MIC_AVAILABILITY_STATE_KEY = "microphone_availability_state";

    @VisibleForTesting
    public static final String BUNDLE_STATE_KEY = "system_voip_state";

    @VisibleForTesting
    public static final String BUNDLE_VOLUME_KEY = "volume";
    public static final String TAG = "Parties3pApiHelper";

    public static Bundle getMicrophoneAvailability(Context context) throws IllegalArgumentException, Exception {
        Cursor cursor = null;
        try {
            cursor = context.getContentResolver().query(SocialPlatformContent.Parties3pApi.Queries.GET_MIC_AVAILABILITY, null, null, null, null);
            return getMicAvailabilityStateBundle(cursor);
        } finally {
            if (cursor != null) {
                cursor.close();
            }
        }
    }

    public static final Bundle getSystemVoipData(Context context) throws SecurityException, IllegalArgumentException, Exception {
        Cursor cursor = null;
        try {
            cursor = context.getContentResolver().query(SocialPlatformContent.Parties3pApi.Queries.GET_DATA, null, null, null, null);
            return getPartyStateBundle(cursor);
        } finally {
            if (cursor != null) {
                cursor.close();
            }
        }
    }

    public static String getSystemVoipStatus(Context context) throws IllegalArgumentException, Exception {
        Cursor cursor = null;
        try {
            cursor = context.getContentResolver().query(SocialPlatformContent.Parties3pApi.Queries.GET_STATUS, null, null, null, null);
            return getStringFromCursor(cursor, "status");
        } finally {
            if (cursor != null) {
                cursor.close();
            }
        }
    }

    public static float getFloatFromCursor(@Nullable Cursor cursor, String str) throws IllegalArgumentException {
        if (cursor != null && cursor.moveToNext()) {
            float f = cursor.getFloat(cursor.getColumnIndexOrThrow(str));
            if (Float.valueOf(f) != null) {
                return f;
            }
        }
        throw AnonymousClass002.A02();
    }

    public static Bundle getMicAvailabilityStateBundle(@Nullable Cursor cursor) throws IllegalArgumentException {
        if (cursor == null || !cursor.moveToNext()) {
            throw AnonymousClass002.A02();
        }
        String A0g = C1Ge.A0g(cursor, SocialPlatformContent.Parties3pApi.Out.MIC_AVAILABILITY_STATE_JSON);
        Bundle A00 = AnonymousClass002.A00();
        A00.putString(BUNDLE_MIC_AVAILABILITY_STATE_KEY, A0g);
        return A00;
    }

    public static Bundle getPartyStateBundle(@Nullable Cursor cursor) throws IllegalArgumentException {
        if (cursor == null || !cursor.moveToNext()) {
            throw AnonymousClass002.A02();
        }
        String A0g = C1Ge.A0g(cursor, SocialPlatformContent.Parties3pApi.Out.STATE_JSON);
        Bundle A00 = AnonymousClass002.A00();
        A00.putString(BUNDLE_STATE_KEY, A0g);
        return A00;
    }

    public static String getStringFromCursor(@Nullable Cursor cursor, String str) throws IllegalArgumentException {
        String A0g;
        if (cursor == null || !cursor.moveToNext() || (A0g = C1Ge.A0g(cursor, str)) == null) {
            throw AnonymousClass002.A02();
        }
        return A0g;
    }

    public static final void notifyServerPartyDataChanged(Context context, String str) throws SecurityException, Exception {
        context.getContentResolver().update(C1Gc.A0H(SocialPlatformContent.Parties3pApi.Updates.NOTIFY_SERVER_PARTY_DATA_CHANGED.buildUpon(), "caller_package", str), new ContentValues(), null, null);
    }

    public static final void onAppSwitch(Context context, String str, String str2) throws SecurityException, Exception {
        Uri A0H = C1Gc.A0H(SocialPlatformContent.Parties3pApi.Updates.ON_APP_SWITCH.buildUpon(), "caller_package", str);
        ContentValues contentValues = new ContentValues();
        contentValues.put("package_name", str2);
        context.getContentResolver().update(A0H, contentValues, null, null);
    }

    public static final void runPartyStateEnforcer(Context context, String str) throws SecurityException, Exception {
        context.getContentResolver().update(C1Gc.A0H(SocialPlatformContent.Parties3pApi.Updates.RUN_PARTY_ENFORCER.buildUpon(), "caller_package", str), new ContentValues(), null, null);
    }

    public static final void setExternalVoipConnection(Context context, @Nullable String str) throws Exception {
        Uri build = SocialPlatformContent.Parties3pApi.Updates.SET_EXTERNAL_VOIP_CONNECTION.buildUpon().build();
        ContentValues contentValues = new ContentValues();
        contentValues.put(SocialPlatformContent.Parties3pApi.In.VOIP_CONNECTION_ID, str);
        context.getContentResolver().update(build, contentValues, null, null);
    }
}
