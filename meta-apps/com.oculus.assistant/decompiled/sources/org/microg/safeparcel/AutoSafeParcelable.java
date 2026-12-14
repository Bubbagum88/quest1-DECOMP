package org.microg.safeparcel;

import android.os.Parcel;

/* loaded from: classes2.dex */
public abstract class AutoSafeParcelable implements SafeParcelable {
    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:22:0x022c A[Catch: Exception -> 0x023d, TryCatch #0 {Exception -> 0x023d, blocks: (B:8:0x002c, B:10:0x0034, B:12:0x0040, B:13:0x0056, B:14:0x0059, B:17:0x005e, B:19:0x0066, B:20:0x0217, B:22:0x022c, B:23:0x006f, B:25:0x0082, B:26:0x0076, B:27:0x008b, B:29:0x0093, B:30:0x009c, B:32:0x00a2, B:34:0x00aa, B:36:0x00b0, B:38:0x00b9, B:39:0x00c8, B:41:0x00ce, B:48:0x00d6, B:44:0x00da, B:51:0x00f8, B:53:0x0100, B:54:0x0109, B:56:0x0111, B:57:0x011a, B:59:0x0122, B:60:0x012b, B:62:0x0134, B:64:0x013f, B:66:0x0143, B:68:0x0164, B:69:0x0147, B:72:0x0167, B:74:0x016f, B:75:0x0178, B:77:0x0180, B:78:0x0189, B:80:0x0191, B:81:0x0199, B:83:0x01a1, B:84:0x01d5, B:85:0x01ac, B:87:0x01b4, B:88:0x01c3, B:90:0x01cb, B:91:0x01da, B:93:0x01e2, B:94:0x01f1, B:96:0x01f9, B:97:0x0208, B:99:0x0210, B:100:0x0231, B:101:0x023c, B:105:0x0237), top: B:7:0x002c }] */
    /* JADX WARN: Removed duplicated region for block: B:25:0x0082 A[Catch: Exception -> 0x023d, TryCatch #0 {Exception -> 0x023d, blocks: (B:8:0x002c, B:10:0x0034, B:12:0x0040, B:13:0x0056, B:14:0x0059, B:17:0x005e, B:19:0x0066, B:20:0x0217, B:22:0x022c, B:23:0x006f, B:25:0x0082, B:26:0x0076, B:27:0x008b, B:29:0x0093, B:30:0x009c, B:32:0x00a2, B:34:0x00aa, B:36:0x00b0, B:38:0x00b9, B:39:0x00c8, B:41:0x00ce, B:48:0x00d6, B:44:0x00da, B:51:0x00f8, B:53:0x0100, B:54:0x0109, B:56:0x0111, B:57:0x011a, B:59:0x0122, B:60:0x012b, B:62:0x0134, B:64:0x013f, B:66:0x0143, B:68:0x0164, B:69:0x0147, B:72:0x0167, B:74:0x016f, B:75:0x0178, B:77:0x0180, B:78:0x0189, B:80:0x0191, B:81:0x0199, B:83:0x01a1, B:84:0x01d5, B:85:0x01ac, B:87:0x01b4, B:88:0x01c3, B:90:0x01cb, B:91:0x01da, B:93:0x01e2, B:94:0x01f1, B:96:0x01f9, B:97:0x0208, B:99:0x0210, B:100:0x0231, B:101:0x023c, B:105:0x0237), top: B:7:0x002c }] */
    @Override // android.os.Parcelable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void writeToParcel(android.os.Parcel r19, int r20) {
        /*
            Method dump skipped, instructions count: 652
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
