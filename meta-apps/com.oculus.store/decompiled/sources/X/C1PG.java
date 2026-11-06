package X;

import android.app.appsearch.EmbeddingVector;
import android.app.appsearch.GenericDocument;
import androidx.appsearch.safeparcel.PropertyParcel;
import java.util.Iterator;

/* renamed from: X.1PG, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1PG {
    public static C1PD A00(GenericDocument genericDocument) {
        PropertyParcel propertyParcel;
        genericDocument.getClass();
        C1PF c1pf = new C1PF(genericDocument.getNamespace(), genericDocument.getId(), genericDocument.getSchemaType());
        int score = genericDocument.getScore();
        if (score < 0) {
            throw AnonymousClass000.A0V("Document score cannot be negative.");
        }
        C1PM c1pm = c1pf.A01;
        c1pm.A00 = score;
        BuilderType buildertype = c1pf.A00;
        long ttlMillis = genericDocument.getTtlMillis();
        if (ttlMillis < 0) {
            throw AnonymousClass000.A0V("Document ttlMillis cannot be negative.");
        }
        buildertype.A01.A02 = ttlMillis;
        buildertype.A00.A01.A01 = genericDocument.getCreationTimestampMillis();
        Iterator<String> it = genericDocument.getPropertyNames().iterator();
        while (it.hasNext()) {
            String strA0k = AnonymousClass001.A0k(it);
            Object property = genericDocument.getProperty(strA0k);
            boolean z = property instanceof String[];
            if (!strA0k.equals("$$__AppSearch__parentTypes")) {
                if (z) {
                    String[] strArr = (String[]) property;
                    strArr.getClass();
                    C1PF.A00(strA0k);
                    for (int i = 0; i < strArr.length; i++) {
                        if (strArr[i] == null) {
                            throw AbstractC10410d4.A02("The String at ", " is null.", i);
                        }
                    }
                    propertyParcel = new PropertyParcel(strA0k, null, null, null, null, strArr, null, null);
                } else if (property instanceof long[]) {
                    long[] jArr = (long[]) property;
                    jArr.getClass();
                    C1PF.A00(strA0k);
                    propertyParcel = new PropertyParcel(strA0k, null, jArr, null, null, null, null, null);
                } else if (property instanceof double[]) {
                    double[] dArr = (double[]) property;
                    dArr.getClass();
                    C1PF.A00(strA0k);
                    propertyParcel = new PropertyParcel(strA0k, dArr, null, null, null, null, null, null);
                } else if (property instanceof boolean[]) {
                    boolean[] zArr = (boolean[]) property;
                    zArr.getClass();
                    C1PF.A00(strA0k);
                    propertyParcel = new PropertyParcel(strA0k, null, null, null, null, null, zArr, null);
                } else if (property instanceof byte[][]) {
                    byte[][] bArr = (byte[][]) property;
                    bArr.getClass();
                    C1PF.A00(strA0k);
                    for (int i2 = 0; i2 < bArr.length; i2++) {
                        if (bArr[i2] == null) {
                            throw AbstractC10410d4.A02("The byte[] at ", " is null.", i2);
                        }
                    }
                    propertyParcel = new PropertyParcel(strA0k, null, null, null, null, null, null, bArr);
                } else if (property instanceof GenericDocument[]) {
                    GenericDocument[] genericDocumentArr = (GenericDocument[]) property;
                    int length = genericDocumentArr.length;
                    C1PD[] c1pdArr = new C1PD[length];
                    for (int i3 = 0; i3 < length; i3++) {
                        c1pdArr[i3] = A00(genericDocumentArr[i3]);
                    }
                    c1pf.A01(strA0k, c1pdArr);
                } else {
                    if (!C26811Pz.A01() || !(property instanceof EmbeddingVector[])) {
                        throw AnonymousClass000.A0Y(String.format("Property \"%s\" has unsupported value type %s", strA0k, property.getClass().toString()));
                    }
                    C1PI.A00(c1pf, strA0k, (EmbeddingVector[]) property);
                }
                c1pm.A07.put(strA0k, propertyParcel);
            } else {
                if (!z) {
                    throw AnonymousClass000.A0Y(String.format("Parents list must be of String[] type, but got %s", property.getClass().toString()));
                }
                c1pm.A06 = AnonymousClass002.A0x((Object[]) property);
            }
        }
        C1PD c1pd = C1PD.A01;
        return new C1PD(c1pm.A00());
    }
}
