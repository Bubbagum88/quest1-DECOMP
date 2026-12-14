package kotlin;

import android.annotation.SuppressLint;
import com.facebook.acra.ErrorReporter;
import com.facebook.common.util.TriState;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.infer.annotation.ThreadSafe;
import java.util.ArrayList;
import java.util.Map;
import java.util.Random;
import java.util.concurrent.ExecutorService;
import javax.annotation.Nullable;

@SuppressLint({"NonLiteralLogTagArgument"})
@Nullsafe(Nullsafe.Mode.LOCAL)
@ThreadSafe
/* renamed from: X.9G, reason: invalid class name */
/* loaded from: classes.dex */
public final class C9G extends JG {
    public static final SM<ErrorReporter> A0B = new JF();

    @Nullable
    public Boolean A00;
    public final LC A01;
    public final Map<String, ArrayList<Long>> A02;
    public final Random A03;
    public final ExecutorService A04;
    public final SM<ErrorReporter> A05;
    public final SM<Boolean> A06;
    public final SM<TriState> A07;

    @Nullable
    public volatile KA A08;

    @Nullable
    public volatile InterfaceC0100Kl A09;

    @Nullable
    public volatile Jw A0A;

    static {
        Ex.A00();
    }

    /* JADX WARN: Incorrect types in method signature: (LX/SM<Lcom/facebook/common/util/TriState;>;LX/SM<Ljava/lang/Boolean;>;Ljava/util/concurrent/ExecutorService;LX/LC;Ljava/util/Random;)V */
    public C9G(LC lc, Random random, ExecutorService executorService, SM sm, SM sm2) {
        SM<ErrorReporter> sm3 = A0B;
        this.A00 = null;
        this.A07 = sm;
        this.A06 = sm2;
        this.A04 = executorService;
        this.A01 = lc;
        this.A03 = random;
        this.A05 = sm3;
        this.A02 = AnonymousClass00.A0Q();
    }

    /* JADX WARN: Code restructure failed: missing block: B:7:0x0025, code lost:
    
        if (r17.A06.get().booleanValue() != false) goto L9;
     */
    @Override // kotlin.InterfaceC0094Jz
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A2y(kotlin.K7 r18) {
        /*
            Method dump skipped, instructions count: 279
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C9G.A2y(X.K7):void");
    }
}
