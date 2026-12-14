package org.microg.safeparcel;

import android.os.Parcel;
import org.json.JSONObject;

/* loaded from: classes.dex */
public abstract class AutoSafeParcelable implements SafeParcelable {
    public static Float A01(String str, JSONObject jSONObject) {
        if (jSONObject.isNull(str)) {
            return null;
        }
        return Float.valueOf((float) jSONObject.optDouble(str));
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    public static int A00(Parcel parcel, int i) {
        parcel.writeInt(i | (-65536));
        parcel.writeInt(65535);
        return parcel.dataPosition();
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:22:0x0226 A[Catch: Exception -> 0x0237, TryCatch #0 {Exception -> 0x0237, blocks: (B:8:0x002c, B:10:0x0034, B:12:0x0040, B:13:0x0056, B:14:0x0059, B:17:0x005e, B:19:0x0066, B:20:0x0211, B:22:0x0226, B:23:0x006f, B:25:0x0077, B:26:0x0085, B:28:0x008d, B:29:0x009b, B:31:0x00a3, B:32:0x00d6, B:33:0x00ae, B:35:0x00b6, B:36:0x00c4, B:38:0x00cc, B:39:0x00da, B:41:0x00e2, B:42:0x00eb, B:44:0x00f3, B:45:0x00fc, B:47:0x0104, B:48:0x010d, B:50:0x0116, B:52:0x0121, B:54:0x0125, B:56:0x0146, B:57:0x0129, B:60:0x0149, B:62:0x0151, B:63:0x015a, B:65:0x0162, B:66:0x016b, B:68:0x0171, B:70:0x0179, B:72:0x017f, B:74:0x0188, B:75:0x0197, B:77:0x019d, B:84:0x01a5, B:80:0x01a9, B:87:0x01c7, B:89:0x01cf, B:90:0x01d7, B:92:0x01df, B:93:0x01e7, B:95:0x01fa, B:96:0x01f2, B:97:0x0202, B:99:0x020a, B:100:0x0231, B:101:0x0236, B:105:0x022b), top: B:7:0x002c }] */
    /* JADX WARN: Removed duplicated region for block: B:95:0x01fa A[Catch: Exception -> 0x0237, TryCatch #0 {Exception -> 0x0237, blocks: (B:8:0x002c, B:10:0x0034, B:12:0x0040, B:13:0x0056, B:14:0x0059, B:17:0x005e, B:19:0x0066, B:20:0x0211, B:22:0x0226, B:23:0x006f, B:25:0x0077, B:26:0x0085, B:28:0x008d, B:29:0x009b, B:31:0x00a3, B:32:0x00d6, B:33:0x00ae, B:35:0x00b6, B:36:0x00c4, B:38:0x00cc, B:39:0x00da, B:41:0x00e2, B:42:0x00eb, B:44:0x00f3, B:45:0x00fc, B:47:0x0104, B:48:0x010d, B:50:0x0116, B:52:0x0121, B:54:0x0125, B:56:0x0146, B:57:0x0129, B:60:0x0149, B:62:0x0151, B:63:0x015a, B:65:0x0162, B:66:0x016b, B:68:0x0171, B:70:0x0179, B:72:0x017f, B:74:0x0188, B:75:0x0197, B:77:0x019d, B:84:0x01a5, B:80:0x01a9, B:87:0x01c7, B:89:0x01cf, B:90:0x01d7, B:92:0x01df, B:93:0x01e7, B:95:0x01fa, B:96:0x01f2, B:97:0x0202, B:99:0x020a, B:100:0x0231, B:101:0x0236, B:105:0x022b), top: B:7:0x002c }] */
    @Override // android.os.Parcelable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void writeToParcel(android.os.Parcel r19, int r20) {
        /*
            Method dump skipped, instructions count: 646
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: org.microg.safeparcel.AutoSafeParcelable.writeToParcel(android.os.Parcel, int):void");
    }
}
