package X;

import java.io.PrintWriter;

/* renamed from: X.2Hi, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C45682Hi extends AbstractC45932Io {
    public static final C2JW A01 = new C2JW() { // from class: X.2Ja
        @Override // X.C2JW
        public final <T extends AbstractC45932Io> T A34(Class<T> cls) {
            return new C45682Hi();
        }

        @Override // X.C2JW
        public final /* synthetic */ AbstractC45932Io A3A(C2JV c2jv, Class cls) {
            C12060fs.A0P(cls, 1);
            return new C45682Hi();
        }

        @Override // X.C2JW
        public final /* synthetic */ AbstractC45932Io A3B(C2JV c2jv, InterfaceC35081lh interfaceC35081lh) {
            C12060fs.A0V(interfaceC35081lh, c2jv);
            C12060fs.A0Y(((InterfaceC34681l3) interfaceC35081lh).A7q(), "null cannot be cast to non-null type java.lang.Class<T of kotlin.jvm.JvmClassMappingKt.<get-java>>");
            return new C45682Hi();
        }
    };
    public C21Z A00 = new C21Z();

    public static C45682Hi A00(C2J4 c2j4) {
        C2JW c2jw = A01;
        C12060fs.A0P(c2j4, 0);
        C2MX c2mx = C2MX.A00;
        C2SO c2so = new C2SO();
        C36411nq c36411nqA12 = AnonymousClass000.A12(C45682Hi.class);
        String strA02 = C36411nq.A02.A02(c36411nqA12.A00);
        if (strA02 != null) {
            return (C45682Hi) C2HS.A00(c2jw, c2j4, c2mx, c2so, AbstractC10410d4.A0G("androidx.lifecycle.ViewModelProvider.DefaultKey:", strA02), c36411nqA12);
        }
        throw AnonymousClass000.A0V("Local and anonymous classes can not be ViewModels");
    }

    public final void A02(PrintWriter printWriter, String str) {
        C21Z c21z = this.A00;
        C21Z.A00(c21z);
        if (c21z.A00 > 0) {
            printWriter.print(str);
            printWriter.println("Loaders:");
            C21Z.A00(c21z);
            if (0 < c21z.A00) {
                c21z.A01(0);
                printWriter.print(str);
                printWriter.print("  #");
                C21Z.A00(c21z);
                if (0 >= c21z.A00) {
                    throw new ArrayIndexOutOfBoundsException();
                }
                printWriter.print(c21z.A02[0]);
                printWriter.print(": ");
                throw AnonymousClass000.A0a("toString");
            }
        }
    }
}
