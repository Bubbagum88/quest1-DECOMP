package com.oculus.companion.gattble.phonenotifications;

import android.util.Log;
import com.oculus.companion.server.Protocol;
import java.io.IOException;
import java.util.EnumSet;

/* loaded from: classes.dex */
class NotificationEvent {
    private static final String TAG = "NotificationEvent";
    public int categoryCount;
    public CategoryID categoryID;
    public EnumSet<EventFlag> eventFlags;
    public EventID eventID;
    private boolean mIsComplete = false;
    private final ANCSByteArrayOutputStream mUnprocessedPayload = new ANCSByteArrayOutputStream();
    public int notificationUID;

    public NotificationEvent(byte[] bArr) {
        appendPayload(bArr);
    }

    public void appendPayload(byte[] bArr) {
        try {
            this.mUnprocessedPayload.write(bArr);
            ANCSByteArrayInputStream aNCSByteArrayInputStream = new ANCSByteArrayInputStream(this.mUnprocessedPayload.toByteArray());
            this.eventID = intToEventID(aNCSByteArrayInputStream.readInt8());
            this.eventFlags = intToEventFlags(aNCSByteArrayInputStream.readInt8());
            this.categoryID = intToCategoryID(aNCSByteArrayInputStream.readInt8());
            this.categoryCount = aNCSByteArrayInputStream.readInt8();
            this.notificationUID = aNCSByteArrayInputStream.readInt32();
            this.mIsComplete = true;
            aNCSByteArrayInputStream.close();
        } catch (IOException e) {
            Log.v(TAG, "Unable to parse notification event payload yet. Probably not complete.", e);
        }
    }

    public boolean isComplete() {
        return this.mIsComplete;
    }

    private static EventID intToEventID(int i) {
        if (i == 0) {
            return EventID.NOTIFICATION_ADDED;
        }
        if (i == 1) {
            return EventID.NOTIFICATION_MODIFIED;
        }
        if (i == 2) {
            return EventID.NOTIFICATION_REMOVED;
        }
        Log.w(TAG, "Unrecognized Event ID " + i);
        return EventID.UNKNOWN;
    }

    private static EnumSet<EventFlag> intToEventFlags(int i) {
        EnumSet<EventFlag> noneOf = EnumSet.noneOf(EventFlag.class);
        if ((i & 1) == 1) {
            noneOf.add(EventFlag.SILENT);
        }
        if ((i & 2) == 2) {
            noneOf.add(EventFlag.IMPORTANT);
        }
        if ((i & 4) == 4) {
            noneOf.add(EventFlag.PRE_EXISTING);
        }
        if ((i & 8) == 8) {
            noneOf.add(EventFlag.POSITIVE_ACTION);
        }
        if ((i & 16) == 16) {
            noneOf.add(EventFlag.NEGATIVE_ACTION);
        }
        return noneOf;
    }

    private static CategoryID intToCategoryID(int i) {
        switch (i) {
            case 0:
                return CategoryID.OTHER;
            case 1:
                return CategoryID.INCOMING_CALL;
            case 2:
                return CategoryID.MISSED_CALL;
            case 3:
                return CategoryID.VOICE_MAIL;
            case 4:
                return CategoryID.SOCIAL;
            case 5:
                return CategoryID.SCHEDULE;
            case 6:
                return CategoryID.EMAIL;
            case 7:
                return CategoryID.NEWS;
            case 8:
                return CategoryID.HEALTH_AND_FITNESS;
            case 9:
                return CategoryID.BUSINESS_AND_FINANCE;
            case Protocol.HmdVersionResponse.MANUFACTURER_FIELD_NUMBER /* 10 */:
                return CategoryID.LOCATION;
            case 11:
                return CategoryID.ENTERTAINMENT;
            default:
                Log.w(TAG, "Unrecognized Category ID " + i);
                return CategoryID.UNKNOWN;
        }
    }
}
