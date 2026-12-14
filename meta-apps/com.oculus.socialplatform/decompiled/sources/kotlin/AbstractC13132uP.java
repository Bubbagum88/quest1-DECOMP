package kotlin;

import androidx.annotation.VisibleForTesting;
import com.facebook.imagepipeline.producers.ProducerContext$ExtraKeys;
import com.facebook.infer.annotation.Nullsafe;
import java.io.Closeable;
import java.util.Map;
import javax.annotation.concurrent.GuardedBy;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2uP, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC13132uP<K, T extends Closeable> implements InterfaceC13192uW<T> {
    public final InterfaceC13192uW<T> A00;
    public final String A01;
    public final String A02;

    @GuardedBy("this")
    @VisibleForTesting
    public final Map<K, AbstractC13132uP<K, T>.Multiplexer> A03 = AnonymousClass001.A0p();

    /* JADX WARN: Incorrect inner types in method signature: (TK;LX/2uP<TK;TT;>.Multiplexer;)V */
    public final synchronized void A00(C13122uO c13122uO, Object obj) {
        Map<K, AbstractC13132uP<K, T>.Multiplexer> map = this.A03;
        if (map.get(obj) == c13122uO) {
            map.remove(obj);
        }
    }

    public AbstractC13132uP(InterfaceC13192uW interfaceC13192uW, String str, @ProducerContext$ExtraKeys String str2) {
        this.A00 = interfaceC13192uW;
        this.A02 = str;
        this.A01 = str2;
    }

    /* JADX WARN: Removed duplicated region for block: B:22:0x0042 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:36:0x0083 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    @Override // kotlin.InterfaceC13192uW
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A7W(com.facebook.imagepipeline.producers.Consumer<T> r11, com.facebook.imagepipeline.producers.ProducerContext r12) {
        /*
            Method dump skipped, instructions count: 224
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AbstractC13132uP.A7W(X.2sP, X.2uL):void");
    }
}
