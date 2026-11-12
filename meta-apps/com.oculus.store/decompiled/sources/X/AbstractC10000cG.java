package X;

import androidx.media3.common.util.Util;
import com.google.common.collect.ByFunctionOrdering;
import com.google.common.collect.ImmutableList;
import com.google.common.collect.NaturalOrdering;
import java.util.List;

/* renamed from: X.0cG, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract /* synthetic */ class AbstractC10000cG {
    /* JADX WARN: Type inference failed for: r0v1, types: [X.0c3] */
    public static C09870c3 A00(InterfaceC10020cI interfaceC10020cI, byte[] bArr, int i, int i2) {
        ImmutableList.Builder builderA00 = ImmutableList.A00();
        interfaceC10020cI.AIW(new C52492fw(builderA00, 0), bArr, i, i2);
        final ImmutableList immutableListBuild = builderA00.build();
        return new InterfaceC10880dp(immutableListBuild) { // from class: X.0c3
            public static final AbstractC09850by<C09900c6> A02 = new ByFunctionOrdering(new C2SG(9), NaturalOrdering.A00);
            public final ImmutableList<ImmutableList<C10560dJ>> A00;
            public final long[] A01;

            /* JADX WARN: Multi-variable type inference failed */
            /* JADX WARN: Removed duplicated region for block: B:46:0x0101  */
            {
                /*
                    Method dump skipped, instructions count: 277
                    To view this dump add '--comments-level debug' option
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C09870c3.<init>(java.util.List):void");
            }

            @Override // X.InterfaceC10880dp
            public final /* bridge */ /* synthetic */ List A6O(long j) {
                int iA09 = Util.A09(this.A01, j, false);
                return iA09 == -1 ? ImmutableList.of() : this.A00.get(iA09);
            }

            @Override // X.InterfaceC10880dp
            public final long A74(int i3) {
                C0PR.A03(AnonymousClass002.A1Q(i3, this.A00.size()));
                return this.A01[i3];
            }

            @Override // X.InterfaceC10880dp
            public final int A75() {
                return this.A00.size();
            }

            @Override // X.InterfaceC10880dp
            public final int A8S(long j) {
                int iA08 = Util.A08(this.A01, j, false);
                if (iA08 >= this.A00.size()) {
                    return -1;
                }
                return iA08;
            }
        };
    }
}
