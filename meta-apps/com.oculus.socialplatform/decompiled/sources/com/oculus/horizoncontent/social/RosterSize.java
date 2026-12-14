package com.oculus.horizoncontent.social;

import android.database.Cursor;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class RosterSize {
    public int mInviteCount;
    public boolean mJoinable;
    public int mRosterCount;

    public enum DialogType {
        INVITE,
        VIEW,
        NONE
    }

    public static RosterSize fromCursor(Cursor cursor) {
        cursor.moveToPosition(-1);
        int columnIndexOrThrow = cursor.getColumnIndexOrThrow("row_type");
        int columnIndexOrThrow2 = cursor.getColumnIndexOrThrow("value");
        RosterSize rosterSize = new RosterSize();
        while (cursor.moveToNext()) {
            int i = cursor.getInt(columnIndexOrThrow);
            if (i != 0) {
                if (i == 1) {
                    rosterSize.mInviteCount = cursor.getInt(columnIndexOrThrow2);
                } else if (i == 2) {
                    rosterSize.mJoinable = cursor.getInt(columnIndexOrThrow2) > 0;
                }
            } else {
                rosterSize.mRosterCount = cursor.getInt(columnIndexOrThrow2);
            }
        }
        return rosterSize;
    }

    public boolean equals(RosterSize rosterSize) {
        return this.mRosterCount == rosterSize.mRosterCount && this.mInviteCount == rosterSize.mInviteCount && this.mJoinable == rosterSize.mJoinable;
    }

    public DialogType getDialogType() {
        int i = this.mRosterCount + this.mInviteCount;
        return i == 0 ? DialogType.NONE : (i == 1 && this.mJoinable) ? DialogType.INVITE : DialogType.VIEW;
    }

    public int getInviteCount() {
        return this.mInviteCount;
    }

    public int getRosterCount() {
        return this.mRosterCount;
    }

    public boolean isJoinable() {
        return this.mJoinable;
    }

    public RosterSize(int i, int i2, boolean z) {
        this.mRosterCount = i;
        this.mInviteCount = i2;
        this.mJoinable = z;
    }

    public RosterSize() {
        this.mRosterCount = 0;
        this.mInviteCount = 0;
        this.mJoinable = false;
    }
}
