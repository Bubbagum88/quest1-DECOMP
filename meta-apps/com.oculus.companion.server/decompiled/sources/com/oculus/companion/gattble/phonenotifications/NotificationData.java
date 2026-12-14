package com.oculus.companion.gattble.phonenotifications;

import android.util.Log;
import java.io.EOFException;
import java.io.IOException;
import java.text.ParseException;
import java.text.SimpleDateFormat;
import java.util.Date;
import java.util.EnumSet;
import java.util.Locale;

/* loaded from: classes.dex */
class NotificationData {
    final String appID;
    final Date date;
    final String message;
    final int messageSize;
    final String negativeActionLabel;
    final int notificationUID;
    final String positiveActionLabel;
    final String subtitle;
    final String title;

    private NotificationData(int i, String str, String str2, String str3, String str4, int i2, Date date, String str5, String str6) {
        this.notificationUID = i;
        this.appID = str;
        this.title = str2;
        this.subtitle = str3;
        this.message = str4;
        this.messageSize = i2;
        this.date = date;
        this.positiveActionLabel = str5;
        this.negativeActionLabel = str6;
    }

    public String toString() {
        return String.format(Locale.US, "%s<notification_uid=%d, app_id=%s, title=%s, subtitle=%s, message=%s, message_size=%d date=%s, positive_action_label=%s, negative_action_label=%s>", NotificationData.class.getSimpleName(), Integer.valueOf(this.notificationUID), this.appID, this.title, this.subtitle, this.message, Integer.valueOf(this.messageSize), this.date, this.positiveActionLabel, this.negativeActionLabel);
    }

    static class DataSourceParser {
        private int mCommandID;
        private byte[] mData;
        private int mNotificationUID;

        DataSourceParser(byte[] bArr) {
            this.mData = bArr;
        }

        void parse() throws IOException {
            ANCSByteArrayOutputStream aNCSByteArrayOutputStream = new ANCSByteArrayOutputStream();
            try {
                aNCSByteArrayOutputStream.write(this.mData);
                ANCSByteArrayInputStream aNCSByteArrayInputStream = new ANCSByteArrayInputStream(aNCSByteArrayOutputStream.toByteArray());
                try {
                    this.mCommandID = aNCSByteArrayInputStream.readInt8();
                    this.mNotificationUID = aNCSByteArrayInputStream.readInt32();
                    $closeResource(null, aNCSByteArrayInputStream);
                    $closeResource(null, aNCSByteArrayOutputStream);
                } finally {
                }
            } finally {
            }
        }

        private static /* synthetic */ void $closeResource(Throwable th, AutoCloseable autoCloseable) {
            if (th == null) {
                autoCloseable.close();
                return;
            }
            try {
                autoCloseable.close();
            } catch (Throwable th2) {
                th.addSuppressed(th2);
            }
        }

        int getNotificationUID() {
            return this.mNotificationUID;
        }

        int getCommandID() {
            return this.mCommandID;
        }
    }

    public static class Builder {
        private static final String TAG = "Builder";
        private String mAppID;
        private int mDataSourceNotificationUID;
        private Date mDate;
        private String mMessage;
        private int mMessageSize;
        private String mNegativeActionLabel;
        private final NotificationEvent mNotificationEvent;
        private String mPositiveActionLabel;
        private final EnumSet<State> mStatesCurrent = EnumSet.noneOf(State.class);
        private final EnumSet<State> mStatesExpected = EnumSet.complementOf(EnumSet.of(State.POSITIVE_ACTION_LABEL_SET, State.NEGATIVE_ACTION_LABEL_SET));
        private String mSubtitle;
        private String mTitle;
        private final ANCSByteArrayOutputStream mUnprocessedPayload;

        private enum State {
            VALIDATED,
            APP_ID_SET,
            TITLE_SET,
            SUBTITLE_SET,
            MESSAGE_SET,
            MESSAGE_SIZE_SET,
            DATE_SET,
            POSITIVE_ACTION_LABEL_SET,
            NEGATIVE_ACTION_LABEL_SET
        }

        public Builder(NotificationEvent notificationEvent) {
            this.mNotificationEvent = notificationEvent;
            if (notificationEvent.eventFlags.contains(EventFlag.POSITIVE_ACTION)) {
                this.mStatesExpected.add(State.POSITIVE_ACTION_LABEL_SET);
            }
            if (notificationEvent.eventFlags.contains(EventFlag.NEGATIVE_ACTION)) {
                this.mStatesExpected.add(State.NEGATIVE_ACTION_LABEL_SET);
            }
            this.mUnprocessedPayload = new ANCSByteArrayOutputStream();
        }

        int getNotificationUID() {
            return this.mNotificationEvent.notificationUID;
        }

        int getDataSourceNotificationUID() {
            return this.mDataSourceNotificationUID;
        }

        public void appendPayload(byte[] bArr) throws IOException {
            this.mUnprocessedPayload.write(bArr);
            ANCSByteArrayInputStream aNCSByteArrayInputStream = new ANCSByteArrayInputStream(this.mUnprocessedPayload.toByteArray());
            this.mUnprocessedPayload.reset();
            if (!this.mStatesCurrent.contains(State.VALIDATED)) {
                int readInt8 = aNCSByteArrayInputStream.readInt8();
                if (readInt8 != 0) {
                    Log.e(TAG, String.format(Locale.US, "Unexpected Command ID: Expecting %d whereas %d is received", 0, Integer.valueOf(readInt8)));
                    aNCSByteArrayInputStream.close();
                    return;
                }
                int readInt32 = aNCSByteArrayInputStream.readInt32();
                this.mDataSourceNotificationUID = readInt32;
                int i = this.mNotificationEvent.notificationUID;
                if (readInt32 != i) {
                    Log.e(TAG, String.format(Locale.US, "Unexpected Notification UID: Expecting %x whereas %x is received", Integer.valueOf(i), Integer.valueOf(readInt32)));
                    aNCSByteArrayInputStream.close();
                    return;
                }
                this.mStatesCurrent.add(State.VALIDATED);
            }
            while (aNCSByteArrayInputStream.available() > 0) {
                aNCSByteArrayInputStream.mark();
                try {
                    int readInt82 = aNCSByteArrayInputStream.readInt8();
                    int readInt16 = aNCSByteArrayInputStream.readInt16();
                    String readString = readInt16 > 0 ? aNCSByteArrayInputStream.readString(readInt16) : null;
                    switch (readInt82) {
                        case 0:
                            this.mAppID = readString;
                            this.mStatesCurrent.add(State.APP_ID_SET);
                            break;
                        case 1:
                            this.mTitle = readString;
                            this.mStatesCurrent.add(State.TITLE_SET);
                            break;
                        case 2:
                            this.mSubtitle = readString;
                            this.mStatesCurrent.add(State.SUBTITLE_SET);
                            break;
                        case 3:
                            this.mMessage = readString;
                            this.mStatesCurrent.add(State.MESSAGE_SET);
                            break;
                        case 4:
                            this.mMessageSize = readString != null ? Integer.parseInt(readString) : 0;
                            this.mStatesCurrent.add(State.MESSAGE_SIZE_SET);
                            break;
                        case 5:
                            if (readString != null) {
                                try {
                                    this.mDate = new SimpleDateFormat("yyyyMMdd'T'HHmmss", Locale.US).parse(readString);
                                } catch (ParseException e) {
                                    Log.e(TAG, "Unable to parse Date " + readString, e);
                                }
                            }
                            this.mStatesCurrent.add(State.DATE_SET);
                            break;
                        case 6:
                            this.mPositiveActionLabel = readString;
                            this.mStatesCurrent.add(State.POSITIVE_ACTION_LABEL_SET);
                            break;
                        case 7:
                            this.mNegativeActionLabel = readString;
                            this.mStatesCurrent.add(State.NEGATIVE_ACTION_LABEL_SET);
                            break;
                        default:
                            Log.w(TAG, "Unrecognized Attribute ID " + readInt82);
                            break;
                    }
                    aNCSByteArrayInputStream.close();
                } catch (EOFException e2) {
                    aNCSByteArrayInputStream.reset();
                    int available = aNCSByteArrayInputStream.available();
                    byte[] bArr2 = new byte[available];
                    boolean z = aNCSByteArrayInputStream.read(bArr2, 0, available) == available;
                    aNCSByteArrayInputStream.close();
                    if (z) {
                        this.mUnprocessedPayload.write(bArr2);
                        return;
                    }
                    Log.e(TAG, "Unable to persist unprocessed payload for notification " + this.mNotificationEvent.notificationUID, e2);
                    return;
                }
            }
        }

        public byte[] buildGetNotificationAttributesCommand() {
            try {
                ANCSByteArrayOutputStream aNCSByteArrayOutputStream = new ANCSByteArrayOutputStream();
                aNCSByteArrayOutputStream.writeByte(0);
                aNCSByteArrayOutputStream.writeInt32(this.mNotificationEvent.notificationUID);
                aNCSByteArrayOutputStream.writeByte(0);
                aNCSByteArrayOutputStream.writeByte(1);
                aNCSByteArrayOutputStream.writeInt16(Short.MAX_VALUE);
                aNCSByteArrayOutputStream.writeByte(2);
                aNCSByteArrayOutputStream.writeInt16(Short.MAX_VALUE);
                aNCSByteArrayOutputStream.writeByte(3);
                aNCSByteArrayOutputStream.writeInt16(Short.MAX_VALUE);
                aNCSByteArrayOutputStream.writeByte(4);
                aNCSByteArrayOutputStream.writeByte(5);
                if (this.mNotificationEvent.eventFlags.contains(EventFlag.POSITIVE_ACTION)) {
                    aNCSByteArrayOutputStream.writeByte(6);
                    this.mStatesExpected.add(State.POSITIVE_ACTION_LABEL_SET);
                }
                if (this.mNotificationEvent.eventFlags.contains(EventFlag.NEGATIVE_ACTION)) {
                    aNCSByteArrayOutputStream.writeByte(7);
                    this.mStatesExpected.add(State.NEGATIVE_ACTION_LABEL_SET);
                }
                byte[] byteArray = aNCSByteArrayOutputStream.toByteArray();
                aNCSByteArrayOutputStream.close();
                return byteArray;
            } catch (IOException e) {
                Log.e(TAG, "Unable to populate Get Notification Attributes command for notification " + this.mNotificationEvent.notificationUID, e);
                return null;
            }
        }

        public NotificationData build() {
            if (!isComplete()) {
                Log.i(TAG, String.format(Locale.US, "Unable to build Notification %d: Notification is still waiting for more data", Integer.valueOf(this.mDataSourceNotificationUID)));
                return null;
            }
            try {
                this.mUnprocessedPayload.close();
                return new NotificationData(this.mDataSourceNotificationUID, this.mAppID, this.mTitle, this.mSubtitle, this.mMessage, this.mMessageSize, this.mDate, this.mPositiveActionLabel, this.mNegativeActionLabel);
            } catch (IOException e) {
                Log.e(TAG, "Unable to build Notification " + this.mDataSourceNotificationUID, e);
                return null;
            }
        }

        private boolean isComplete() {
            return this.mStatesCurrent.equals(this.mStatesExpected);
        }
    }
}
