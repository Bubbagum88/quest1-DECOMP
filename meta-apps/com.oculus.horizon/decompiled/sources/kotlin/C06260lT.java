package kotlin;

import java.util.ArrayList;
import javax.annotation.Nullable;

/* renamed from: X.0lT, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06260lT {
    public final long A00;

    @Nullable
    public final C06290lW A01;
    public final ArrayList<String> A02;
    public final ArrayList<String> A03;

    /* JADX WARN: Code restructure failed: missing block: B:48:0x010b, code lost:
    
        if (r3 != false) goto L49;
     */
    /* JADX WARN: Removed duplicated region for block: B:102:0x016e A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:108:0x0182 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:81:0x01a4  */
    /* JADX WARN: Removed duplicated region for block: B:99:0x010d A[EDGE_INSN: B:99:0x010d->B:49:0x010d BREAK  A[LOOP:1: B:72:0x0182->B:106:0x0182], SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A00(android.content.Context r20, @javax.annotation.Nullable android.content.Intent r21, @javax.annotation.Nullable kotlin.InterfaceC06580m2 r22, kotlin.C06260lT r23) {
        /*
            Method dump skipped, instructions count: 490
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C06260lT.A00(android.content.Context, android.content.Intent, X.0m2, X.0lT):void");
    }

    public C06260lT(C06270lU c06270lU) {
        C06290lW c06290lW = c06270lU.A01;
        this.A01 = c06290lW;
        this.A02 = c06270lU.A02;
        ArrayList<String> arrayList = c06270lU.A03;
        this.A03 = arrayList;
        long j = c06270lU.A00;
        this.A00 = j;
        if (c06290lW == null && arrayList.isEmpty() && (1 & j) == 0) {
            throw AnonymousClass000.A0H("TrustedCaller needs to be configured with at least 1 security check");
        }
    }
}
