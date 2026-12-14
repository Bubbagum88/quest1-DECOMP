package com.facebook.msys.mcs;

import X.C0Sd;
import com.facebook.msys.mci.SqliteHolder;

/* loaded from: classes.dex */
public class Messaging {
    public static final int ATTACHMENT_TYPE_ANIMATED_IMAGE = 3;
    public static final int ATTACHMENT_TYPE_AUDIO = 5;
    public static final int ATTACHMENT_TYPE_FILE = 6;
    public static final int ATTACHMENT_TYPE_IMAGE = 2;
    public static final int ATTACHMENT_TYPE_NONE = 0;
    public static final int ATTACHMENT_TYPE_STICKER = 1;
    public static final int ATTACHMENT_TYPE_VIDEO = 4;
    public static final int ATTACHMENT_TYPE_XMA = 7;
    public static final int MESSAGE_SEND_STATUS_NONE = 0;
    public static final int MESSAGE_SEND_STATUS_NON_RETRIABLE_ERROR = 4;
    public static final int MESSAGE_SEND_STATUS_RETRIABLE_ERROR = 5;
    public static final int MESSAGE_SEND_STATUS_SENDING = 1;
    public static final int MESSAGE_SEND_STATUS_SERVER_RECEIVED = 2;
    public static final int THREAD_TYPE_GROUP = 2;
    public static final int THREAD_TYPE_ONE_TO_ONE = 1;

    public static native boolean setContactSyncParamsNative(SqliteHolder sqliteHolder, Integer num, Integer num2);

    public static native boolean setMailboxSyncParamsNative(SqliteHolder sqliteHolder, Integer num, Integer num2, Integer num3, Integer num4, Float f, Integer num5, Integer num6, String str);

    public boolean setMailboxSyncParams(SqliteHolder sqliteHolder, Integer num, Integer num2, Integer num3, Integer num4, Float f, Integer num5, Integer num6, String str) {
        return setMailboxSyncParamsNative(sqliteHolder, num, num2, num3, num4, f, num5, num6, str);
    }

    static {
        C0Sd.A00();
    }

    public boolean setContactSyncParams(SqliteHolder sqliteHolder, Integer num, Integer num2) {
        return setContactSyncParamsNative(sqliteHolder, num, num2);
    }
}
