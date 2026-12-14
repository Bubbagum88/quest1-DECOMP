package X;

import java.io.Serializable;
import java.util.Map;
import java.util.concurrent.ConcurrentHashMap;

/* renamed from: X.0Gb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02110Gb implements Serializable {
    public static Map A00 = new ConcurrentHashMap();
    public final String fieldName;
    public final byte requirementType = 3;
    public final C0GV valueMetaData;

    public C02110Gb(C0GV c0gv, String str) {
        this.fieldName = str;
        this.valueMetaData = c0gv;
    }
}
