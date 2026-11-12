package X;

import android.content.Context;
import android.content.IntentFilter;
import android.os.Build;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;

/* renamed from: X.0vy, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC20040vy {
    public static final C20210wH A08 = new InterfaceC20280wO() { // from class: X.0wH
        public InterfaceC20280wO A00;

        {
            C20220wI c20220wI = new C20220wI();
            synchronized (this) {
                this.A00 = c20220wI;
            }
        }

        @Override // X.InterfaceC20280wO
        public final void AKa(String str) {
            InterfaceC20280wO interfaceC20280wO;
            synchronized (this) {
                interfaceC20280wO = this.A00;
            }
            interfaceC20280wO.AKa(str);
        }

        @Override // X.InterfaceC20280wO
        public final void AKb(String str, String str2, Throwable th) {
            InterfaceC20280wO interfaceC20280wO;
            synchronized (this) {
                interfaceC20280wO = this.A00;
            }
            interfaceC20280wO.AKb(str, str2, th);
        }
    };
    public static final C20330wT A09 = new C20330wT();
    public C19930vn A00;
    public C20020vw A01;
    public Map<C19760vW, C20300wQ> A02;
    public C19350un A03;
    public C20350wV A04;
    public final List A05;
    public final Set A06;
    public final Map<C19760vW, C20060w2> A07;

    public AbstractC20040vy() {
        C20360wW.A00();
        Set set = AnonymousClass046.A00;
        C12060fs.A0L(set);
        this.A06 = set;
        C20360wW.A00();
        this.A05 = Collections.unmodifiableList(AbstractC15150m7.A00);
        this.A00 = null;
        this.A01 = null;
        this.A04 = null;
        this.A03 = null;
        this.A02 = new HashMap();
        this.A07 = new HashMap();
    }

    public static final void A00(Context context, AbstractC20150wB abstractC20150wB) {
        Iterator<IntentFilter> it = abstractC20150wB.A01.iterator();
        while (true) {
            if (!it.hasNext()) {
                return;
            }
            IntentFilter next = it.next();
            Integer numA00 = abstractC20150wB.A00();
            if (numA00 != C1VU.A00) {
                boolean z = numA00 == C1VU.A01;
                if (Build.VERSION.SDK_INT >= 34 && context.getApplicationInfo().targetSdkVersion >= 34) {
                    context.registerReceiver(abstractC20150wB, next, z ? 2 : 4);
                }
            }
            context.registerReceiver(abstractC20150wB, next);
        }
    }

    public final synchronized C20350wV A02() {
        C20350wV c20350wV;
        c20350wV = this.A04;
        if (c20350wV == null) {
            C19930vn c19930vn = this.A00;
            if (c19930vn == null) {
                c19930vn = new C19930vn(A09, A08, C1VU.A01);
                this.A00 = c19930vn;
            }
            c20350wV = new C20350wV(c19930vn, this.A05, this.A06);
            this.A04 = c20350wV;
        }
        return c20350wV;
    }

    public final synchronized C19350un A03() {
        C19350un c19350un;
        c19350un = this.A03;
        if (c19350un == null) {
            C20020vw c20020vw = this.A01;
            if (c20020vw == null) {
                c20020vw = new C20020vw(A09, A08);
                this.A01 = c20020vw;
            }
            c19350un = new C19350un(c20020vw, this.A05, this.A06);
            this.A03 = c19350un;
        }
        return c19350un;
    }
}
