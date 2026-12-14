package com.oculus.messagequeue;

import X.AnonymousClass003;
import android.content.ContentProvider;
import android.content.ContentValues;
import android.content.Context;
import android.database.Cursor;
import android.net.Uri;
import android.os.Process;
import com.oculus.os.Version;

/* loaded from: classes2.dex */
public class MessageQueueDoctorInitProvider extends ContentProvider {
    public static final boolean SUPPORT_MQD = AnonymousClass003.A0v(Version.CURRENT_SDK_VERSION, 116);

    @Override // android.content.ContentProvider
    public int delete(Uri uri, String str, String[] strArr) {
        return 0;
    }

    @Override // android.content.ContentProvider
    public String getType(Uri uri) {
        return null;
    }

    @Override // android.content.ContentProvider
    public Uri insert(Uri uri, ContentValues contentValues) {
        return null;
    }

    @Override // android.content.ContentProvider
    public Cursor query(Uri uri, String[] strArr, String str, String[] strArr2, String str2) {
        return null;
    }

    @Override // android.content.ContentProvider
    public int update(Uri uri, ContentValues contentValues, String str, String[] strArr) {
        return 0;
    }

    @Override // android.content.ContentProvider
    public boolean onCreate() {
        Context context;
        if (SUPPORT_MQD && (context = getContext()) != null) {
            MessageQueueDoctorInitializer messageQueueDoctorInitializer = new MessageQueueDoctorInitializer(context);
            if (Process.myPid() != Process.myTid()) {
                messageQueueDoctorInitializer.run();
                return false;
            }
            new Thread(messageQueueDoctorInitializer).start();
        }
        return false;
    }
}
