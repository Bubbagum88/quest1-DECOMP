package X;

import X.C1PF;
import androidx.appsearch.safeparcel.GenericDocumentParcel;
import androidx.appsearch.safeparcel.PropertyParcel;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.1PF, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1PF<BuilderType extends C1PF> {
    public final BuilderType A00;
    public final C1PM A01;

    public C1PF(C1PD c1pd) {
        C1PD c1pd2 = C1PD.A01;
        GenericDocumentParcel genericDocumentParcel = c1pd.A00;
        C1PM c1pm = new C1PM();
        c1pm.A04 = genericDocumentParcel.A05;
        c1pm.A03 = genericDocumentParcel.A04;
        c1pm.A05 = genericDocumentParcel.A06;
        c1pm.A01 = genericDocumentParcel.A02;
        c1pm.A02 = genericDocumentParcel.A03;
        c1pm.A00 = genericDocumentParcel.A01;
        Map<String, PropertyParcel> map = genericDocumentParcel.A09;
        c1pm.A07 = new C1P5(map.size());
        Iterator itA11 = AnonymousClass002.A11(map);
        while (itA11.hasNext()) {
            PropertyParcel propertyParcel = (PropertyParcel) itA11.next();
            c1pm.A07.put(propertyParcel.A01, propertyParcel);
        }
        c1pm.A06 = genericDocumentParcel.A07;
        this.A01 = c1pm;
        this.A00 = this;
    }

    public static void A00(String str) {
        if (str.isEmpty()) {
            throw AnonymousClass000.A0V("Property name cannot be blank.");
        }
    }

    /* JADX WARN: Incorrect return type in method signature: (Ljava/lang/String;[LX/1PD;)TBuilderType; */
    public final void A01(String str, C1PD... c1pdArr) {
        str.getClass();
        A00(str);
        int length = c1pdArr.length;
        GenericDocumentParcel[] genericDocumentParcelArr = new GenericDocumentParcel[length];
        for (int i = 0; i < length; i++) {
            C1PD c1pd = c1pdArr[i];
            if (c1pd == null) {
                throw AbstractC10410d4.A02("The document at ", " is null.", i);
            }
            genericDocumentParcelArr[i] = c1pd.A00;
        }
        C1PM c1pm = this.A01;
        c1pm.A07.put(str, new PropertyParcel(str, null, null, null, genericDocumentParcelArr, null, null, null));
    }

    public C1PF(String str, String str2, String str3) {
        str.getClass();
        str2.getClass();
        str3.getClass();
        this.A00 = this;
        C1PM c1pm = new C1PM();
        c1pm.A04 = str;
        c1pm.A03 = str2;
        c1pm.A05 = str3;
        c1pm.A01 = -1L;
        c1pm.A02 = 0L;
        c1pm.A00 = 0;
        c1pm.A07 = new C1P5(0);
        this.A01 = c1pm;
    }
}
