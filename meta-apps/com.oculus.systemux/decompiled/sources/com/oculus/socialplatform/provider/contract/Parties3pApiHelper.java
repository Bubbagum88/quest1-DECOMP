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

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class Parties3pApiHelper {

    @VisibleForTesting
    static final String BUNDLE_MIC_AVAILABILITY_STATE_KEY = "microphone_availability_state";

    @VisibleForTesting
    static final String BUNDLE_STATE_KEY = "system_voip_state";

    @VisibleForTesting
    static final String BUNDLE_VOLUME_KEY = "volume";
    private static final String TAG = "Parties3pApiHelper";

    public static String getSystemVoipStatus(Context context) throws Exception {
        Cursor cursorQuery = null;
        try {
            cursorQuery = context.getContentResolver().query(SocialPlatformContent.Parties3pApi.Queries.GET_STATUS, null, null, null, null);
            return getStringFromCursor(cursorQuery, SocialPlatformContent.Parties3pApi.Out.STATUS);
        } finally {
            if (cursorQuery != null) {
                cursorQuery.close();
            }
        }
    }

    public static Bundle getMicrophoneAvailability(Context context) throws Exception {
        Cursor cursorQuery = null;
        try {
            cursorQuery = context.getContentResolver().query(SocialPlatformContent.Parties3pApi.Queries.GET_MIC_AVAILABILITY, null, null, null, null);
            return getMicAvailabilityStateBundle(cursorQuery);
        } finally {
            if (cursorQuery != null) {
                cursorQuery.close();
            }
        }
    }

    public static final Bundle getSystemVoipData(Context context) throws Exception {
        Cursor cursorQuery = null;
        try {
            cursorQuery = context.getContentResolver().query(SocialPlatformContent.Parties3pApi.Queries.GET_DATA, null, null, null, null);
            return getPartyStateBundle(cursorQuery);
        } finally {
            if (cursorQuery != null) {
                cursorQuery.close();
            }
        }
    }

    public static final void runPartyStateEnforcer(Context context, String str) throws Exception {
        context.getContentResolver().update(SocialPlatformContent.Parties3pApi.Updates.RUN_PARTY_ENFORCER.buildUpon().appendQueryParameter("caller_package", str).build(), new ContentValues(), null, null);
    }

    public static final void notifyServerPartyDataChanged(Context context, String str) throws Exception {
        context.getContentResolver().update(SocialPlatformContent.Parties3pApi.Updates.NOTIFY_SERVER_PARTY_DATA_CHANGED.buildUpon().appendQueryParameter("caller_package", str).build(), new ContentValues(), null, null);
    }

    public static final void onAppSwitch(Context context, String str, String str2) throws Exception {
        Uri uriBuild = SocialPlatformContent.Parties3pApi.Updates.ON_APP_SWITCH.buildUpon().appendQueryParameter("caller_package", str).build();
        ContentValues contentValues = new ContentValues();
        contentValues.put("package_name", str2);
        context.getContentResolver().update(uriBuild, contentValues, null, null);
    }

    public static final void setExternalVoipConnection(Context context, @Nullable String str) throws Exception {
        Uri uriBuild = SocialPlatformContent.Parties3pApi.Updates.SET_EXTERNAL_VOIP_CONNECTION.buildUpon().build();
        ContentValues contentValues = new ContentValues();
        contentValues.put(SocialPlatformContent.Parties3pApi.In.VOIP_CONNECTION_ID, str);
        context.getContentResolver().update(uriBuild, contentValues, null, null);
    }

    private static Bundle getPartyStateBundle(@Nullable Cursor cursor) throws IllegalArgumentException {
        if (cursor == null || !cursor.moveToNext()) {
            throw new IllegalArgumentException();
        }
        String string = cursor.getString(cursor.getColumnIndexOrThrow(SocialPlatformContent.Parties3pApi.Out.STATE_JSON));
        Bundle bundle = new Bundle();
        bundle.putString(BUNDLE_STATE_KEY, string);
        return bundle;
    }

    private static Bundle getMicAvailabilityStateBundle(@Nullable Cursor cursor) throws IllegalArgumentException {
        if (cursor == null || !cursor.moveToNext()) {
            throw new IllegalArgumentException();
        }
        String string = cursor.getString(cursor.getColumnIndexOrThrow(SocialPlatformContent.Parties3pApi.Out.MIC_AVAILABILITY_STATE_JSON));
        Bundle bundle = new Bundle();
        bundle.putString(BUNDLE_MIC_AVAILABILITY_STATE_KEY, string);
        return bundle;
    }

    private static float getFloatFromCursor(@Nullable Cursor cursor, String str) throws IllegalArgumentException {
        if (cursor == null || !cursor.moveToNext()) {
            throw new IllegalArgumentException();
        }
        Float fValueOf = Float.valueOf(cursor.getFloat(cursor.getColumnIndexOrThrow(str)));
        if (fValueOf == null) {
            throw new IllegalArgumentException();
        }
        return fValueOf.floatValue();
    }

    private static String getStringFromCursor(@Nullable Cursor cursor, String str) throws IllegalArgumentException {
        if (cursor == null || !cursor.moveToNext()) {
            throw new IllegalArgumentException();
        }
        String string = cursor.getString(cursor.getColumnIndexOrThrow(str));
        if (string != null) {
            return string;
        }
        throw new IllegalArgumentException();
    }
}
