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
/* renamed from: X.08q, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C009208q extends C0iK {
    public static final Provider<ErrorReporter> A0B = new Provider<ErrorReporter>() { // from class: X.0iI
        @Override // javax.inject.Provider
        public final /* bridge */ /* synthetic */ ErrorReporter get() {
            return ErrorReporter.getInstance();
        }
    };

    @Nullable
    public Boolean A00;
    public final C0Q5 A01;
    public final Map<String, ArrayList<Long>> A02;
    public final Random A03;
    public final ExecutorService A04;
    public final Provider<ErrorReporter> A05;
    public final Provider<Boolean> A06;
    public final Provider<TriState> A07;

    @Nullable
    public volatile C0Oi A08;

    @Nullable
    public volatile InterfaceC02330Pf A09;

    @Nullable
    public volatile C0OU A0A;

    static {
        C0iQ.A00();
    }

    /* JADX WARN: Incorrect types in method signature: (Ljavax/inject/Provider<Lcom/facebook/common/util/TriState;>;Ljavax/inject/Provider<Ljava/lang/Boolean;>;Ljava/util/concurrent/ExecutorService;LX/0Q5;Ljava/util/Random;)V */
    public C009208q(C0Q5 c0q5, Random random, ExecutorService executorService, Provider provider, Provider provider2) {
        Provider<ErrorReporter> provider3 = A0B;
        this.A00 = null;
        this.A07 = provider;
        this.A06 = provider2;
        this.A04 = executorService;
        this.A01 = c0q5;
        this.A03 = random;
        this.A05 = provider3;
        this.A02 = AnonymousClass000.A0l();
    }

    /* JADX WARN: Removed duplicated region for block: B:9:0x0025  */
    @Override // kotlin.C0OX
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A83(kotlin.C0Of r19) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 341
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C009208q.A83(X.0Of):void");
    }
}
