package kotlin;

import android.util.Pair;
import androidx.annotation.VisibleForTesting;
import com.facebook.common.util.TriState;
import com.facebook.imagepipeline.producers.Consumer;
import com.facebook.imagepipeline.producers.ProducerContext;
import java.io.Closeable;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.concurrent.CopyOnWriteArraySet;
import javax.annotation.Nullable;
import javax.annotation.concurrent.GuardedBy;

/* JADX WARN: Incorrect field signature: TT; */
@VisibleForTesting
/* renamed from: X.2uO, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C13122uO {

    @GuardedBy("Multiplexer.this")
    public float A00;

    @GuardedBy("Multiplexer.this")
    public int A01;

    @GuardedBy("Multiplexer.this")
    @Nullable
    public C13092uL A02;

    @GuardedBy("Multiplexer.this")
    @Nullable
    public AbstractC13132uP<K, T>.Multiplexer.ForwardingConsumer A03;

    @GuardedBy("Multiplexer.this")
    @Nullable
    public Closeable A04;
    public final K A05;
    public final CopyOnWriteArraySet<Pair<Consumer<T>, ProducerContext>> A06 = new CopyOnWriteArraySet<>();
    public final /* synthetic */ AbstractC13132uP A07;

    private synchronized EnumC13222uc A00() {
        EnumC13222uc enumC13222uc;
        EnumC13222uc enumC13222uc2;
        enumC13222uc = EnumC13222uc.LOW;
        Iterator it = this.A06.iterator();
        while (it.hasNext()) {
            C13092uL c13092uL = (C13092uL) ((Pair) it.next()).second;
            synchronized (c13092uL) {
                enumC13222uc2 = c13092uL.A00;
            }
            enumC13222uc = EnumC13222uc.getHigherPriority(enumC13222uc, enumC13222uc2);
        }
        return enumC13222uc;
    }

    @Nullable
    public static synchronized List A01(C13122uO c13122uO) {
        ArrayList A07;
        synchronized (c13122uO) {
            C13092uL c13092uL = c13122uO.A02;
            if (c13092uL == null) {
                A07 = null;
            } else {
                boolean A06 = c13122uO.A06();
                synchronized (c13092uL) {
                    if (A06 == c13092uL.A02) {
                        A07 = null;
                    } else {
                        c13092uL.A02 = A06;
                        A07 = AnonymousClass002.A07(c13092uL.A0B);
                    }
                }
            }
        }
        return A07;
    }

    @Nullable
    public static synchronized List A02(C13122uO c13122uO) {
        ArrayList A07;
        synchronized (c13122uO) {
            C13092uL c13092uL = c13122uO.A02;
            if (c13092uL == null) {
                A07 = null;
            } else {
                boolean A072 = c13122uO.A07();
                synchronized (c13092uL) {
                    if (A072 == c13092uL.A03) {
                        A07 = null;
                    } else {
                        c13092uL.A03 = A072;
                        A07 = AnonymousClass002.A07(c13092uL.A0B);
                    }
                }
            }
        }
        return A07;
    }

    @Nullable
    public static synchronized List A03(C13122uO c13122uO) {
        ArrayList A07;
        synchronized (c13122uO) {
            C13092uL c13092uL = c13122uO.A02;
            if (c13092uL == null) {
                A07 = null;
            } else {
                EnumC13222uc A00 = c13122uO.A00();
                synchronized (c13092uL) {
                    if (A00 == c13092uL.A00) {
                        A07 = null;
                    } else {
                        c13092uL.A00 = A00;
                        A07 = AnonymousClass002.A07(c13092uL.A0B);
                    }
                }
            }
        }
        return A07;
    }

    public static void A04(TriState triState, C13122uO c13122uO) {
        synchronized (c13122uO) {
            C1Gc.A1V(AnonymousClass001.A1X(c13122uO.A02));
            C1Gc.A1V(c13122uO.A03 == null);
            CopyOnWriteArraySet<Pair<Consumer<T>, ProducerContext>> copyOnWriteArraySet = c13122uO.A06;
            if (copyOnWriteArraySet.isEmpty()) {
                c13122uO.A07.A00(c13122uO, c13122uO.A05);
                return;
            }
            C13092uL c13092uL = (C13092uL) ((Pair) copyOnWriteArraySet.iterator().next()).second;
            C12842th c12842th = c13092uL.A07;
            String str = c13092uL.A09;
            C13092uL c13092uL2 = new C13092uL(c13122uO.A00(), c13092uL.A04, c13092uL.A05, c13092uL.A06, c12842th, c13092uL.A08, str, null, c13122uO.A07(), c13122uO.A06());
            c13122uO.A02 = c13092uL2;
            c13092uL2.A07(c13092uL.A0C);
            if (triState.isSet()) {
                c13122uO.A02.A05("started_as_prefetch", Boolean.valueOf(triState.asBoolean()));
            }
            C13142uQ c13142uQ = new C13142uQ(c13122uO);
            c13122uO.A03 = c13142uQ;
            c13122uO.A07.A00.A7W(c13142uQ, c13122uO.A02);
        }
    }

    private synchronized boolean A06() {
        boolean z;
        Iterator it = this.A06.iterator();
        while (true) {
            if (!it.hasNext()) {
                z = false;
                break;
            }
            if (((C13092uL) ((Pair) it.next()).second).A08()) {
                z = true;
                break;
            }
        }
        return z;
    }

    private synchronized boolean A07() {
        boolean z;
        Iterator it = this.A06.iterator();
        while (true) {
            if (!it.hasNext()) {
                z = true;
                break;
            }
            if (!((C13092uL) ((Pair) it.next()).second).A09()) {
                z = false;
                break;
            }
        }
        return z;
    }

    public C13122uO(AbstractC13132uP abstractC13132uP, K k) {
        this.A07 = abstractC13132uP;
        this.A05 = k;
    }

    public static void A05(@Nullable Closeable closeable) {
        if (closeable != null) {
            try {
                closeable.close();
            } catch (IOException e) {
                throw C1Gf.A0H(e);
            }
        }
    }
}
