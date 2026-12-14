package com.oculus.horizoncontent.social;

import android.database.Cursor;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.horizoncontent.horizon.CursorHelper;
import kotlin.C1Gc;
import kotlin.C1Ge;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SocialPartyPrivacyInfo {
    public boolean mHasLinkInvite;
    public String mId = "";
    public String mPartyType = "";
    public String mPartyUrl = "";

    public boolean getHasLinkInvite() {
        return this.mHasLinkInvite;
    }

    public String getId() {
        return this.mId;
    }

    public String getPartyType() {
        return this.mPartyType;
    }

    public String getPartyUrl() {
        return this.mPartyUrl;
    }

    @Nullable
    public static SocialPartyPrivacyInfo fromCursor(Cursor cursor) {
        int columnIndexOrThrow = cursor.getColumnIndexOrThrow("party_id");
        int columnIndexOrThrow2 = cursor.getColumnIndexOrThrow("party_type");
        int columnIndexOrThrow3 = cursor.getColumnIndexOrThrow("party_has_link_invite");
        int columnIndexOrThrow4 = cursor.getColumnIndexOrThrow("party_url");
        if (!C1Ge.A1W(cursor)) {
            return null;
        }
        SocialPartyPrivacyInfo socialPartyPrivacyInfo = new SocialPartyPrivacyInfo();
        socialPartyPrivacyInfo.mId = C1Gc.A0r(cursor, columnIndexOrThrow, "");
        socialPartyPrivacyInfo.mPartyType = C1Gc.A0r(cursor, columnIndexOrThrow2, "");
        socialPartyPrivacyInfo.mHasLinkInvite = CursorHelper.getBoolFromIntIndex(cursor, columnIndexOrThrow3);
        socialPartyPrivacyInfo.mPartyUrl = C1Gc.A0r(cursor, columnIndexOrThrow4, "");
        return socialPartyPrivacyInfo;
    }
}
