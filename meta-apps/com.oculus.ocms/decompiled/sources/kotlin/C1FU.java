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
/* renamed from: X.1FU, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1FU extends C14I {
    public static final InterfaceC03370bJ<ErrorReporter> A0B = new InterfaceC03370bJ<ErrorReporter>() { // from class: X.1FX
        @Override // kotlin.InterfaceC03370bJ
        public final /* bridge */ /* synthetic */ ErrorReporter get() {
            return ErrorReporter.getInstance();
        }
    };

    @Nullable
    public Boolean A00;
    public final InterfaceC01490Jq A01;
    public final Map<String, ArrayList<Long>> A02;
    public final Random A03;
    public final ExecutorService A04;
    public final InterfaceC03370bJ<ErrorReporter> A05;
    public final InterfaceC03370bJ<Boolean> A06;
    public final InterfaceC03370bJ<TriState> A07;

    @Nullable
    public volatile C0Iq A08;

    @Nullable
    public volatile C1FY A09;

    @Nullable
    public volatile InterfaceC01340Ik A0A;

    static {
        AnonymousClass050.A00();
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0bJ<Lcom/facebook/common/util/TriState;>;LX/0bJ<Ljava/lang/Boolean;>;Ljava/util/concurrent/ExecutorService;LX/0Jq;Ljava/util/Random;)V */
    public C1FU(InterfaceC01490Jq interfaceC01490Jq, Random random, ExecutorService executorService, InterfaceC03370bJ interfaceC03370bJ, InterfaceC03370bJ interfaceC03370bJ2) {
        InterfaceC03370bJ<ErrorReporter> interfaceC03370bJ3 = A0B;
        this.A00 = null;
        this.A07 = interfaceC03370bJ;
        this.A06 = interfaceC03370bJ2;
        this.A04 = executorService;
        this.A01 = interfaceC01490Jq;
        this.A03 = random;
        this.A05 = interfaceC03370bJ3;
        this.A02 = AnonymousClass000.A0e();
    }

    /* JADX WARN: Removed duplicated region for block: B:9:0x0025  */
    @Override // kotlin.C0Im
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A6S(kotlin.C01360In r19) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 342
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1FU.A6S(X.0In):void");
    }
}
