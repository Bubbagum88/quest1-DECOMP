package com.oculus.mediaupload.model;

import com.oculus.mediaupload.io.MediaUploaderDB;
import java.util.Locale;
import kotlin.C08540qd;

/* loaded from: classes2.dex */
public class SaveUploadedFileRequest {
    public final MediaUploaderDB.Type type;
    public final String uploadedFileName;

    public final String toString() {
        Locale locale = Locale.US;
        Object[] objArrA1a = C08540qd.A1a();
        objArrA1a[0] = "NotificationRequest";
        objArrA1a[1] = this.type.name();
        objArrA1a[2] = this.uploadedFileName;
        return String.format(locale, "%s[%s, uploadedFileName = %s]", objArrA1a);
    }

    public SaveUploadedFileRequest(MediaUploaderDB.Type type, String str) {
        this.type = type;
        this.uploadedFileName = str;
    }
}
