package com.oculus.profileapi;

import android.content.Context;
import android.database.Cursor;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.provider.OculusContent;
import javax.annotation.Nullable;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C0Tp;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class OVRProfile {
    public C0Tp _UL_mInjectionContext;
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
        String string = null;
        String string2 = null;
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
        int columnIndex3 = cursorQuery.getColumnIndex("id");
        if (columnIndex3 >= 0) {
            string = cursorQuery.getString(columnIndex3);
        }
        int columnIndex4 = cursorQuery.getColumnIndex("email");
        if (columnIndex4 >= 0) {
            string2 = cursorQuery.getString(columnIndex4);
        }
        int columnIndex5 = cursorQuery.getColumnIndex("facebook_email");
        return new ProfilePrefs(string, string2, columnIndex5 >= 0 ? cursorQuery.getString(columnIndex5) : null, z, z2);
    }

    @Inject
    public OVRProfile(InterfaceC04240eO interfaceC04240eO) {
        this.mContext = (Context) C08520qb.A0i(this._UL_mInjectionContext, AnonymousClass123.A6o);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
