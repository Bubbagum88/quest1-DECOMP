package com.oculus.profileapi;

import android.content.Context;
import android.database.Cursor;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.provider.OculusContent;
import javax.annotation.Nullable;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
/* loaded from: classes2.dex */
public class OVRProfile {
    public C0NL _UL_mInjectionContext;
    public final Context mContext;

    public static class ProfilePrefs {

        @Nullable
        public final String email;

        @Nullable
        public final String facebook_email;
        public final boolean isAutoUpdatesEnabled;
        public final boolean isLoggedIn;

        @Nullable
        public final String user_id;

        public ProfilePrefs(String str, String str2, @Nullable String str3, @Nullable boolean z, @Nullable boolean z2) {
            this.isLoggedIn = z;
            this.isAutoUpdatesEnabled = z2;
            this.email = str2;
            this.facebook_email = str3;
            this.user_id = str;
        }
    }

    public static ProfilePrefs A00(OVRProfile oVRProfile) {
        Cursor cursorQuery = oVRProfile.mContext.getContentResolver().query(OculusContent.Profile.CONTENT_URI, null, null, null, null);
        if (cursorQuery == null) {
            return new ProfilePrefs(null, null, null, false, false);
        }
        cursorQuery.moveToFirst();
        int columnIndex = cursorQuery.getColumnIndex(OculusContent.Profile.IS_LOGGED_IN);
        boolean z = false;
        if (columnIndex >= 0 && cursorQuery.getInt(columnIndex) > 0) {
            z = true;
        }
        int columnIndex2 = cursorQuery.getColumnIndex(OculusContent.Profile.IS_AUTO_UPDATES_ENABLED);
        boolean z2 = false;
        if (columnIndex2 >= 0 && cursorQuery.getInt(columnIndex2) > 0) {
            z2 = true;
        }
        return new ProfilePrefs(C04790l0.A0m(cursorQuery, "id"), C04790l0.A0m(cursorQuery, "email"), C04790l0.A0m(cursorQuery, "facebook_email"), z, z2);
    }

    @Inject
    public OVRProfile(InterfaceC02600Ui interfaceC02600Ui) {
        this.mContext = (Context) C04780kz.A0m(this._UL_mInjectionContext, C0xV.A4g);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }
}
