package com.oculus.horizoncontent.social;

import android.database.Cursor;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class RosterSize {
    private int mInviteCount;
    private boolean mJoinable;
    private int mRosterCount;

    public enum DialogType {
        INVITE,
        VIEW,
        NONE
    }

    public RosterSize() {
        this.mRosterCount = 0;
        this.mInviteCount = 0;
        this.mJoinable = false;
    }

    public RosterSize(int i, int i2, boolean z) {
        this.mRosterCount = i;
        this.mInviteCount = i2;
        this.mJoinable = z;
    }

    public static RosterSize fromCursor(Cursor cursor) throws IllegalArgumentException {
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

    public int getRosterCount() {
        return this.mRosterCount;
    }

    public int getInviteCount() {
        return this.mInviteCount;
    }

    public boolean isJoinable() {
        return this.mJoinable;
    }

    public DialogType getDialogType() {
        int i = this.mRosterCount + this.mInviteCount;
        if (i == 0) {
            return DialogType.NONE;
        }
        if (i == 1 && this.mJoinable) {
            return DialogType.INVITE;
        }
        return DialogType.VIEW;
    }

    public boolean equals(RosterSize rosterSize) {
        return this.mRosterCount == rosterSize.getRosterCount() && this.mInviteCount == rosterSize.getInviteCount() && this.mJoinable == rosterSize.isJoinable();
    }
}
