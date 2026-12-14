package X;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.deser.BeanDeserializer;
import java.util.Collection;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;

/* renamed from: X.0au, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04610au {
    public C04720bB A00;
    public C04500aj A01;
    public AbstractC04490ai A02;
    public C04390aY A03;
    public C05S A04;
    public HashMap A05;
    public HashSet A06;
    public List A07;
    public boolean A08;
    public final C0K6 A09;
    public final Map A0A = new LinkedHashMap();
    public final boolean A0B;

    public final JsonDeserializer A00() {
        Collection values = this.A0A.values();
        C04450ae c04450ae = new C04450ae(values);
        c04450ae.A02();
        boolean z = !this.A0B;
        if (!z) {
            Iterator it = values.iterator();
            while (true) {
                if (!it.hasNext()) {
                    break;
                }
                if (((C0AF) it.next())._viewMatcher != null) {
                    z = true;
                    break;
                }
            }
        }
        C04390aY c04390aY = this.A03;
        if (c04390aY != null) {
            c04450ae = c04450ae.A01(new C06A(c04390aY));
        }
        return new BeanDeserializer(this, c04450ae, this.A09, this.A06, this.A05, this.A08, z);
    }

    public final void A01(String str) {
        HashSet hashSet = this.A06;
        if (hashSet == null) {
            hashSet = AnonymousClass001.A0R();
            this.A06 = hashSet;
        }
        hashSet.add(str);
    }

    public C04610au(C06R c06r, C0K6 c0k6) {
        this.A09 = c0k6;
        this.A0B = c06r.A09(C0L8.DEFAULT_VIEW_INCLUSION);
    }
}
