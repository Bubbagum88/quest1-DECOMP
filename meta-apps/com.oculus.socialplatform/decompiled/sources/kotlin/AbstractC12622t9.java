package kotlin;

import com.facebook.imagepipeline.producers.Consumer;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Map;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.STRICT)
/* renamed from: X.2t9, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC12622t9<T> extends C1RR<T> {
    public static final String __redex_internal_original_name = "StatefulProducerRunnable";
    public final Consumer<T> A00;
    public final C13092uL A01;
    public final InterfaceC12282sQ A02;
    public final String A03;

    @Override // kotlin.C1RR
    public void A03() {
        InterfaceC12282sQ interfaceC12282sQ = this.A02;
        C13092uL c13092uL = this.A01;
        String str = this.A03;
        interfaceC12282sQ.A83(c13092uL, str);
        interfaceC12282sQ.A6d(c13092uL, str, null);
        this.A00.A03();
    }

    @Override // kotlin.C1RR
    public void A04(Exception exc) {
        InterfaceC12282sQ interfaceC12282sQ = this.A02;
        C13092uL c13092uL = this.A01;
        String str = this.A03;
        interfaceC12282sQ.A83(c13092uL, str);
        interfaceC12282sQ.A6f(c13092uL, str, exc, null);
        this.A00.A06(exc);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.C1RR
    public void A05(@Nullable T t) {
        if (this instanceof C12972tv) {
            return;
        }
        if (this instanceof C12632tA) {
            C1Gg.A01(t);
            return;
        }
        C12342sa c12342sa = (C12342sa) t;
        if (c12342sa != null) {
            c12342sa.close();
        }
    }

    @Override // kotlin.C1RR
    public void A06(@Nullable T t) {
        InterfaceC12282sQ interfaceC12282sQ = this.A02;
        C13092uL c13092uL = this.A01;
        String str = this.A03;
        interfaceC12282sQ.A6h(c13092uL, str, interfaceC12282sQ.A83(c13092uL, str) ? A07(t) : null);
        this.A00.A05(t, 1);
    }

    @Nullable
    public Map<String, String> A07(@Nullable T t) {
        String bool;
        if (this instanceof C12632tA) {
            bool = String.valueOf(AnonymousClass001.A1W(t));
        } else {
            if (!(this instanceof C12332sZ)) {
                return null;
            }
            bool = Boolean.toString(AnonymousClass001.A1W(t));
        }
        return C0Nh.A00("createdThumbnail", bool);
    }

    /* JADX WARN: Incorrect types in method signature: (Lcom/facebook/imagepipeline/producers/Consumer<TT;>;LX/2sQ;Lcom/facebook/imagepipeline/producers/ProducerContext;Ljava/lang/String;)V */
    public AbstractC12622t9(AbstractC12272sP abstractC12272sP, C13092uL c13092uL, InterfaceC12282sQ interfaceC12282sQ, String str) {
        this.A00 = abstractC12272sP;
        this.A02 = interfaceC12282sQ;
        this.A03 = str;
        this.A01 = c13092uL;
        interfaceC12282sQ.A6j(c13092uL, str);
    }
}
