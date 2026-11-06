package X;

import com.google.common.collect.ImmutableList;
import java.util.Arrays;

/* renamed from: X.1Ay, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC24151Ay {
    public static final <TriggerType, QPType extends InterfaceC24341Bs<TriggerType>, TExtensions> C23971Af<TriggerType, QPType, TExtensions> A00() {
        return new C23971Af<>(Arrays.asList(new C24051An(), new C24081Aq(), new C1B4(), new C1Av(), new C24101As(), new C24121Au(), new C1B0(), new C24131Aw(), new C24071Ap(), new C1B6<TriggerType, QPType, TExtensions>() { // from class: X.1Ao
            public final C1AZ<TriggerType, QPType, TExtensions> A00 = new C1AZ<>();

            /* JADX WARN: Incorrect types in method signature: (TQPType;LX/12b<TTriggerType;TQPType;TTExtensions;>;)LX/1B8; */
            @Override // X.C1B6
            public final C1B8 A22(C223012b c223012b, InterfaceC24341Bs interfaceC24341Bs) {
                C23951Ac c23951Ac;
                Integer numA00;
                C1BE c1be;
                C12060fs.A0P(interfaceC24341Bs, 0);
                C12060fs.A0P(c223012b, 1);
                InterfaceC16980pn interfaceC16980pn = ((C24141Ax) interfaceC24341Bs).A01;
                C1BF c1bf = (C1BF) interfaceC16980pn.getValue();
                if (c1bf != null && (c23951Ac = (C23951Ac) c1bf.A01.getValue()) != null && (numA00 = c23951Ac.A00()) != null && numA00 != C1VU.A0N) {
                    C1BF c1bf2 = (C1BF) interfaceC16980pn.getValue();
                    if (c1bf2 == null) {
                        throw new IllegalStateException("Required value was null.");
                    }
                    C23951Ac c23951Ac2 = (C23951Ac) c1bf2.A01.getValue();
                    if (c23951Ac2 == null) {
                        throw new IllegalStateException("Required value was null.");
                    }
                    try {
                        c1be = C1AZ.A00(c223012b, this.A00, interfaceC24341Bs, c23951Ac2);
                    } catch (C24321Bq | IllegalArgumentException | NullPointerException unused) {
                        c1be = new C1BE(null, c23951Ac2, false);
                    }
                    if (!c1be.A02) {
                        final ImmutableList<C13x> immutableList = c1be.A00;
                        C1CA c1ca = new C1CA(immutableList) { // from class: X.1BH
                            public final ImmutableList<C13x> A00;

                            {
                                this.A00 = immutableList;
                            }
                        };
                        if (immutableList == null || immutableList.isEmpty()) {
                            C23951Ac c23951Ac3 = c1be.A01;
                            return c23951Ac3 != null ? new C1B8(c1ca, null, c23951Ac3, "Failed filter clause", null, false, false, false) : C1B7.A02(c1ca, "failed_context_filter");
                        }
                        C13x c13x = immutableList.get(0);
                        C12060fs.A0O(c13x);
                        return new C1B8(c1ca, c13x, null, "Failed context filter", null, false, false, false);
                    }
                }
                return C1B7.A00();
            }

            @Override // X.C1B6
            public final String AOG() {
                return "client_filters";
            }
        }, new C1B3(), new C1B1(), new C1B2(), new C24111At()));
    }
}
