package org.microg.safeparcel;

import android.os.Parcel;

/* loaded from: classes2.dex */
public abstract class AutoSafeParcelable implements SafeParcelable {
    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:82:0x01fa A[Catch: Exception -> 0x0237, TryCatch #0 {Exception -> 0x0237, blocks: (B:8:0x002c, B:10:0x0034, B:12:0x0040, B:13:0x0056, B:14:0x0059, B:15:0x005e, B:17:0x0066, B:86:0x0211, B:88:0x0226, B:18:0x006f, B:20:0x0077, B:21:0x0085, B:23:0x008d, B:24:0x009b, B:26:0x00a3, B:33:0x00d6, B:27:0x00ae, B:29:0x00b6, B:30:0x00c4, B:32:0x00cc, B:34:0x00da, B:36:0x00e2, B:37:0x00eb, B:39:0x00f3, B:40:0x00fc, B:42:0x0104, B:43:0x010d, B:45:0x0116, B:47:0x0121, B:49:0x0125, B:51:0x0146, B:50:0x0129, B:52:0x0149, B:54:0x0151, B:55:0x015a, B:57:0x0162, B:58:0x016b, B:60:0x0171, B:62:0x0179, B:64:0x017f, B:66:0x0188, B:67:0x0197, B:69:0x019d, B:71:0x01a5, B:72:0x01a9, B:73:0x01c7, B:75:0x01cf, B:76:0x01d7, B:78:0x01df, B:79:0x01e7, B:82:0x01fa, B:80:0x01f2, B:83:0x0202, B:85:0x020a, B:90:0x0231, B:91:0x0236, B:89:0x022b), top: B:98:0x002c }] */
    /* JADX WARN: Removed duplicated region for block: B:88:0x0226 A[Catch: Exception -> 0x0237, TryCatch #0 {Exception -> 0x0237, blocks: (B:8:0x002c, B:10:0x0034, B:12:0x0040, B:13:0x0056, B:14:0x0059, B:15:0x005e, B:17:0x0066, B:86:0x0211, B:88:0x0226, B:18:0x006f, B:20:0x0077, B:21:0x0085, B:23:0x008d, B:24:0x009b, B:26:0x00a3, B:33:0x00d6, B:27:0x00ae, B:29:0x00b6, B:30:0x00c4, B:32:0x00cc, B:34:0x00da, B:36:0x00e2, B:37:0x00eb, B:39:0x00f3, B:40:0x00fc, B:42:0x0104, B:43:0x010d, B:45:0x0116, B:47:0x0121, B:49:0x0125, B:51:0x0146, B:50:0x0129, B:52:0x0149, B:54:0x0151, B:55:0x015a, B:57:0x0162, B:58:0x016b, B:60:0x0171, B:62:0x0179, B:64:0x017f, B:66:0x0188, B:67:0x0197, B:69:0x019d, B:71:0x01a5, B:72:0x01a9, B:73:0x01c7, B:75:0x01cf, B:76:0x01d7, B:78:0x01df, B:79:0x01e7, B:82:0x01fa, B:80:0x01f2, B:83:0x0202, B:85:0x020a, B:90:0x0231, B:91:0x0236, B:89:0x022b), top: B:98:0x002c }] */
    @Override // android.os.Parcelable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void writeToParcel(android.os.Parcel r20, int r21) {
        /*
            Method dump skipped, instructions count: 646
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: org.microg.safeparcel.AutoSafeParcelable.writeToParcel(android.os.Parcel, int):void");
    }

    public static int A00(Parcel parcel, int i) {
        parcel.writeInt(i | (-65536));
        parcel.writeInt(65535);
        return parcel.dataPosition();
    }
}
