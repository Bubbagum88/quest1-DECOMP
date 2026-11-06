package X;

import android.view.View;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.ReadableType;

/* renamed from: X.22t, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C426222t extends C2F6 {
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    /* JADX WARN: Incorrect types in method signature: (TT;Ljava/lang/String;Ljava/lang/Object;)V */
    @Override // X.C2F6, X.InterfaceC12320gf
    public final void AMK(View view, Object obj, String str) {
        C426622x c426622x;
        switch (str.hashCode()) {
            case -1697887110:
                if (str.equals("fadeBorderRadius")) {
                    float fFloatValue = obj == null ? 20.0f : ((Number) obj).floatValue();
                    C426422v c426422v = (C426422v) view;
                    C12060fs.A0P(c426422v, 0);
                    c426422v.setFadeBorderRadius(AbstractC46112Ji.A01(fFloatValue));
                    return;
                }
                break;
            case -909961657:
                if (str.equals("fadeColor")) {
                    Integer numA01 = AbstractC39571ts.A01(view.getContext(), obj);
                    C426422v c426422v2 = (C426422v) view;
                    C12060fs.A0P(c426422v2, 0);
                    if (numA01 != null) {
                        c426422v2.setFadeColor(numA01.intValue());
                        return;
                    }
                    return;
                }
                break;
            case 2104438914:
                if (str.equals("fadeLength")) {
                    C22s c22s = new C22s(obj);
                    C426422v c426422v3 = (C426422v) view;
                    C12060fs.A0P(c426422v3, 0);
                    if (c22s.isNull()) {
                        C426622x c426622x2 = C426422v.A08;
                        c426622x = AbstractC426322u.A00();
                    } else {
                        int iOrdinal = c22s.getType().ordinal();
                        if (iOrdinal == 2) {
                            float fA01 = AbstractC46112Ji.A01((float) c22s.asDouble());
                            c426622x = new C426622x(fA01, fA01, fA01, fA01);
                        } else {
                            if (iOrdinal != 4) {
                                ReadableType type = c22s.getType();
                                StringBuilder sb = new StringBuilder("Invalid fadeLength type ");
                                sb.append(type);
                                throw new IllegalStateException(sb.toString());
                            }
                            ReadableMap readableMapAsMap = c22s.asMap();
                            if (readableMapAsMap == null) {
                                throw new IllegalStateException("Required value was null.");
                            }
                            if (readableMapAsMap.hasKey("top") || readableMapAsMap.hasKey("bottom") || readableMapAsMap.hasKey("left") || readableMapAsMap.hasKey("right")) {
                                c426622x = new C426622x(readableMapAsMap.hasKey("top") ? AbstractC46112Ji.A01((float) readableMapAsMap.getDouble("top")) : 0.0f, readableMapAsMap.hasKey("bottom") ? AbstractC46112Ji.A01((float) readableMapAsMap.getDouble("bottom")) : 0.0f, readableMapAsMap.hasKey("left") ? AbstractC46112Ji.A01((float) readableMapAsMap.getDouble("left")) : 0.0f, readableMapAsMap.hasKey("right") ? AbstractC46112Ji.A01((float) readableMapAsMap.getDouble("right")) : 0.0f);
                            } else {
                                float fA012 = readableMapAsMap.hasKey("horizontal") ? AbstractC46112Ji.A01((float) readableMapAsMap.getDouble("horizontal")) : 0.0f;
                                float fA013 = readableMapAsMap.hasKey("vertical") ? AbstractC46112Ji.A01((float) readableMapAsMap.getDouble("vertical")) : 0.0f;
                                c426622x = new C426622x(fA013, fA013, fA012, fA012);
                            }
                        }
                    }
                    c426422v3.setFadeLength(c426622x);
                    return;
                }
                break;
        }
        super.AMK(view, obj, str);
    }
}
