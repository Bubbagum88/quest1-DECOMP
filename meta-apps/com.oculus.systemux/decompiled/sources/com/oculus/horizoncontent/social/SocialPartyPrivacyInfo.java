package com.oculus.horizoncontent.social;

import android.database.Cursor;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.horizoncontent.horizon.CursorHelper;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class SocialPartyPrivacyInfo {
    private boolean mHasLinkInvite;
    private String mId = "";
    private String mPartyType = "";
    private String mPartyUrl = "";

    public String getId() {
        return this.mId;
    }

    public String getPartyType() {
        return this.mPartyType;
    }

    public boolean getHasLinkInvite() {
        return this.mHasLinkInvite;
    }

    public String getPartyUrl() {
        return this.mPartyUrl;
    }

    @Nullable
    public static SocialPartyPrivacyInfo fromCursor(Cursor cursor) throws IllegalArgumentException {
        int columnIndexOrThrow = cursor.getColumnIndexOrThrow("party_id");
        int columnIndexOrThrow2 = cursor.getColumnIndexOrThrow("party_type");
        int columnIndexOrThrow3 = cursor.getColumnIndexOrThrow("party_has_link_invite");
        int columnIndexOrThrow4 = cursor.getColumnIndexOrThrow("party_url");
        cursor.moveToPosition(-1);
        if (!cursor.moveToNext()) {
            return null;
        }
        SocialPartyPrivacyInfo socialPartyPrivacyInfo = new SocialPartyPrivacyInfo();
        socialPartyPrivacyInfo.mId = CursorHelper.getStringFromIndex(cursor, columnIndexOrThrow, "");
        socialPartyPrivacyInfo.mPartyType = CursorHelper.getStringFromIndex(cursor, columnIndexOrThrow2, "");
        socialPartyPrivacyInfo.mHasLinkInvite = CursorHelper.getBoolFromIntIndex(cursor, columnIndexOrThrow3);
        socialPartyPrivacyInfo.mPartyUrl = CursorHelper.getStringFromIndex(cursor, columnIndexOrThrow4, "");
        return socialPartyPrivacyInfo;
    }
}
