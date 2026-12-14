package X;

import java.util.LinkedHashSet;
import java.util.List;

/* renamed from: X.13O, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C13O {
    public final List A00 = AnonymousClass000.A0R();

    public final C13N A00() {
        return new C13N(new LinkedHashSet(this.A00), null);
    }

    public final void A01(String str, String... strArr) {
        if (str == null) {
            throw AnonymousClass000.A0B("pattern == null");
        }
        for (String str2 : strArr) {
            this.A00.add(new C13M(str, str2));
        }
    }
}
