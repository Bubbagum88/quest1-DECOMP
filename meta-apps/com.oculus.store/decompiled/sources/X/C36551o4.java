package X;

import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.WritableMap;
import com.facebook.react.bridge.WritableNativeMap;
import java.util.ArrayList;
import java.util.List;

/* renamed from: X.1o4, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C36551o4 implements InterfaceC18520tE {
    public double A00;
    public Boolean A01;
    public Double A02;
    public Double A03;
    public Double A04;
    public Double A05;
    public Double A06;
    public Double A07;
    public Double A08;
    public Double A09;
    public Double A0A;
    public Double A0B;
    public Double A0C;
    public Double A0D;
    public Double A0E;
    public Integer A0F;
    public String A0G;
    public String A0H;
    public String A0I;
    public String A0J;
    public String A0K;
    public String A0L;
    public String A0M;
    public String A0N;
    public String A0O;
    public String A0P;
    public String A0Q;
    public String A0R;
    public String A0S;
    public String A0T;
    public boolean A0U;
    public boolean A0V;

    /* JADX WARN: Multi-variable type inference failed */
    public static final List<C36551o4> A00(ReadableArray readableArray) {
        Integer num;
        if (readableArray == null) {
            return null;
        }
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        for (int i = 0; i < readableArray.size(); i++) {
            ReadableMap map = readableArray.getMap(i);
            Double dA0V = null;
            if (map != null) {
                C36551o4 c36551o4 = new C36551o4();
                c36551o4.A02 = (!map.hasKey("audioChannelCount") || map.isNull("audioChannelCount")) ? null : AnonymousClass001.A0V(map, "audioChannelCount");
                c36551o4.A0G = (!map.hasKey("audioCodecMimeType") || map.isNull("audioCodecMimeType")) ? null : map.getString("audioCodecMimeType");
                c36551o4.A0H = (!map.hasKey("authHeader") || map.isNull("authHeader")) ? null : map.getString("authHeader");
                c36551o4.A03 = (!map.hasKey("date") || map.isNull("date")) ? null : AnonymousClass001.A0V(map, "date");
                c36551o4.A0I = (!map.hasKey("downloadUrl") || map.isNull("downloadUrl")) ? null : map.getString("downloadUrl");
                c36551o4.A04 = (!map.hasKey("duration") || map.isNull("duration")) ? null : AnonymousClass001.A0V(map, "duration");
                c36551o4.A05 = (!map.hasKey("durationMillis") || map.isNull("durationMillis")) ? null : AnonymousClass001.A0V(map, "durationMillis");
                c36551o4.A0J = map.getString("format");
                c36551o4.A06 = (!map.hasKey("fovX") || map.isNull("fovX")) ? null : AnonymousClass001.A0V(map, "fovX");
                c36551o4.A07 = (!map.hasKey("height") || map.isNull("height")) ? null : AnonymousClass001.A0V(map, "height");
                c36551o4.A0K = map.getString("id");
                c36551o4.A08 = (!map.hasKey("internalId") || map.isNull("internalId")) ? null : AnonymousClass001.A0V(map, "internalId");
                c36551o4.A0U = map.getBoolean("isDeletable");
                c36551o4.A0V = map.getBoolean("isDownloadable");
                c36551o4.A09 = (!map.hasKey("latitude") || map.isNull("latitude")) ? null : AnonymousClass001.A0V(map, "latitude");
                c36551o4.A0A = (!map.hasKey("longitude") || map.isNull("longitude")) ? null : AnonymousClass001.A0V(map, "longitude");
                c36551o4.A0L = (!map.hasKey("mimeType") || map.isNull("mimeType")) ? null : map.getString("mimeType");
                c36551o4.A0M = map.getString("name");
                c36551o4.A0B = (!map.hasKey("orientation") || map.isNull("orientation")) ? null : AnonymousClass001.A0V(map, "orientation");
                c36551o4.A0N = (!map.hasKey("path") || map.isNull("path")) ? null : map.getString("path");
                c36551o4.A0O = map.getString("presentationFormat");
                c36551o4.A00 = map.getDouble("remoteDeviceId");
                c36551o4.A0P = (!map.hasKey("remoteFileId") || map.isNull("remoteFileId")) ? null : map.getString("remoteFileId");
                c36551o4.A01 = (!map.hasKey("requiresHydration") || map.isNull("requiresHydration")) ? null : Boolean.valueOf(map.getBoolean("requiresHydration"));
                c36551o4.A0C = (!map.hasKey("size") || map.isNull("size")) ? null : AnonymousClass001.A0V(map, "size");
                c36551o4.A0Q = map.getString("source");
                c36551o4.A0R = (!map.hasKey("thumb") || map.isNull("thumb")) ? null : map.getString("thumb");
                c36551o4.A0D = (!map.hasKey("thumbOrientation") || map.isNull("thumbOrientation")) ? null : AnonymousClass001.A0V(map, "thumbOrientation");
                if (!map.hasKey("type") || map.isNull("type")) {
                    num = null;
                } else {
                    String string = map.getString("type");
                    if (string.equals("IMAGE")) {
                        num = C1VU.A00;
                    } else if (string.equals("THREEDMODEL")) {
                        num = C1VU.A01;
                    } else {
                        if (!string.equals("VIDEO")) {
                            throw AnonymousClass000.A0V(string);
                        }
                        num = C1VU.A0C;
                    }
                }
                c36551o4.A0F = num;
                c36551o4.A0S = (!map.hasKey("videoCodecMimeType") || map.isNull("videoCodecMimeType")) ? null : map.getString("videoCodecMimeType");
                c36551o4.A0T = map.getString("visibility");
                if (map.hasKey("width") && !map.isNull("width")) {
                    dA0V = AnonymousClass001.A0V(map, "width");
                }
                c36551o4.A0E = dA0V;
                dA0V = c36551o4;
            }
            arrayListA0t.add(dA0V);
        }
        return arrayListA0t;
    }

    @Override // X.InterfaceC18520tE
    public final WritableMap A31() {
        String str;
        WritableNativeMap writableNativeMapA0Q = AnonymousClass000.A0Q();
        Double d = this.A02;
        if (d != null) {
            AnonymousClass001.A15(writableNativeMapA0Q, d, "audioChannelCount");
        }
        String str2 = this.A0G;
        if (str2 != null) {
            writableNativeMapA0Q.putString("audioCodecMimeType", str2);
        }
        String str3 = this.A0H;
        if (str3 != null) {
            writableNativeMapA0Q.putString("authHeader", str3);
        }
        Double d2 = this.A03;
        if (d2 != null) {
            AnonymousClass001.A15(writableNativeMapA0Q, d2, "date");
        }
        String str4 = this.A0I;
        if (str4 != null) {
            writableNativeMapA0Q.putString("downloadUrl", str4);
        }
        Double d3 = this.A04;
        if (d3 != null) {
            AnonymousClass001.A15(writableNativeMapA0Q, d3, "duration");
        }
        Double d4 = this.A05;
        if (d4 != null) {
            AnonymousClass001.A15(writableNativeMapA0Q, d4, "durationMillis");
        }
        writableNativeMapA0Q.putString("format", this.A0J);
        Double d5 = this.A06;
        if (d5 != null) {
            AnonymousClass001.A15(writableNativeMapA0Q, d5, "fovX");
        }
        Double d6 = this.A07;
        if (d6 != null) {
            AnonymousClass001.A15(writableNativeMapA0Q, d6, "height");
        }
        writableNativeMapA0Q.putString("id", this.A0K);
        Double d7 = this.A08;
        if (d7 != null) {
            AnonymousClass001.A15(writableNativeMapA0Q, d7, "internalId");
        }
        writableNativeMapA0Q.putBoolean("isDeletable", this.A0U);
        writableNativeMapA0Q.putBoolean("isDownloadable", this.A0V);
        Double d8 = this.A09;
        if (d8 != null) {
            AnonymousClass001.A15(writableNativeMapA0Q, d8, "latitude");
        }
        Double d9 = this.A0A;
        if (d9 != null) {
            AnonymousClass001.A15(writableNativeMapA0Q, d9, "longitude");
        }
        String str5 = this.A0L;
        if (str5 != null) {
            writableNativeMapA0Q.putString("mimeType", str5);
        } else {
            writableNativeMapA0Q.putNull("mimeType");
        }
        writableNativeMapA0Q.putString("name", this.A0M);
        Double d10 = this.A0B;
        if (d10 != null) {
            AnonymousClass001.A15(writableNativeMapA0Q, d10, "orientation");
        }
        String str6 = this.A0N;
        if (str6 != null) {
            writableNativeMapA0Q.putString("path", str6);
        }
        writableNativeMapA0Q.putString("presentationFormat", this.A0O);
        writableNativeMapA0Q.putDouble("remoteDeviceId", this.A00);
        String str7 = this.A0P;
        if (str7 != null) {
            writableNativeMapA0Q.putString("remoteFileId", str7);
        }
        Boolean bool = this.A01;
        if (bool != null) {
            writableNativeMapA0Q.putBoolean("requiresHydration", bool.booleanValue());
        }
        Double d11 = this.A0C;
        if (d11 != null) {
            AnonymousClass001.A15(writableNativeMapA0Q, d11, "size");
        }
        writableNativeMapA0Q.putString("source", this.A0Q);
        String str8 = this.A0R;
        if (str8 != null) {
            writableNativeMapA0Q.putString("thumb", str8);
        } else {
            writableNativeMapA0Q.putNull("thumb");
        }
        Double d12 = this.A0D;
        if (d12 != null) {
            AnonymousClass001.A15(writableNativeMapA0Q, d12, "thumbOrientation");
        }
        Integer num = this.A0F;
        if (num != null) {
            switch (num.intValue()) {
                case 1:
                    str = "THREEDMODEL";
                    break;
                case 2:
                    str = "VIDEO";
                    break;
                default:
                    str = "IMAGE";
                    break;
            }
            writableNativeMapA0Q.putString("type", str);
        } else {
            writableNativeMapA0Q.putNull("type");
        }
        String str9 = this.A0S;
        if (str9 != null) {
            writableNativeMapA0Q.putString("videoCodecMimeType", str9);
        }
        writableNativeMapA0Q.putString("visibility", this.A0T);
        Double d13 = this.A0E;
        if (d13 != null) {
            AnonymousClass001.A15(writableNativeMapA0Q, d13, "width");
        }
        return writableNativeMapA0Q;
    }
}
