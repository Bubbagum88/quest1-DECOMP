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
import javax.inject.Provider;

@SuppressLint({"NonLiteralLogTagArgument"})
@Nullsafe(Nullsafe.Mode.LOCAL)
@ThreadSafe
/* renamed from: X.2Ks, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Ks extends C2L2 {
    public static final Provider<ErrorReporter> A0B = new Provider<ErrorReporter>() { // from class: X.2Kw
        @Override // javax.inject.Provider
        public final /* bridge */ /* synthetic */ ErrorReporter get() {
            return ErrorReporter.getInstance();
        }
    };

    @Nullable
    public Boolean A00;
    public final C0OR A01;
    public final Map<String, ArrayList<Long>> A02;
    public final Random A03;
    public final ExecutorService A04;
    public final Provider<ErrorReporter> A05;
    public final Provider<Boolean> A06;
    public final Provider<TriState> A07;

    @Nullable
    public volatile C2L4 A08;

    @Nullable
    public volatile C2L5 A09;

    @Nullable
    public volatile C2L3 A0A;

    static {
        C25B.A00();
    }

    /* JADX WARN: Incorrect types in method signature: (Ljavax/inject/Provider<Lcom/facebook/common/util/TriState;>;Ljavax/inject/Provider<Ljava/lang/Boolean;>;Ljava/util/concurrent/ExecutorService;LX/0OR;Ljava/util/Random;)V */
    public C2Ks(C0OR c0or, Random random, ExecutorService executorService, Provider provider, Provider provider2) {
        Provider<ErrorReporter> provider3 = A0B;
        this.A00 = null;
        this.A07 = provider;
        this.A06 = provider2;
        this.A04 = executorService;
        this.A01 = c0or;
        this.A03 = random;
        this.A05 = provider3;
        this.A02 = AnonymousClass001.A0p();
    }

    /* JADX WARN: Code restructure failed: missing block: B:7:0x0022, code lost:
    
        if (kotlin.AnonymousClass001.A1Y(r17.A06.get()) != false) goto L9;
     */
    @Override // kotlin.C2L0
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A9I(kotlin.C2Kr r18) {
        /*
            Method dump skipped, instructions count: 322
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2Ks.A9I(X.2Kr):void");
    }
}
