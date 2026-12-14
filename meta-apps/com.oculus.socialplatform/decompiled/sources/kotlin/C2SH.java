package kotlin;

import kotlin.Metadata;
import kotlin.jvm.JvmStatic;

@Metadata(d1 = {"\u0000\u001c\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0004\n\u0002\u0010\u0002\n\u0002\b\u0003\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J \u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u00042\u0006\u0010\u0006\u001a\u00020\u00042\u0006\u0010\u0007\u001a\u00020\u0004H\u0007J0\u0010\b\u001a\u00020\t2\u0006\u0010\u0005\u001a\u00020\u00042\u0006\u0010\n\u001a\u00020\u00042\u0006\u0010\u000b\u001a\u00020\u00042\u0006\u0010\u0006\u001a\u00020\u00042\u0006\u0010\u0007\u001a\u00020\u0004H\u0007¨\u0006\f"}, d2 = {"Lcom/facebook/imagepipeline/memory/MemoryChunkUtil;", "", "()V", "adjustByteCount", "", "offset", "count", "memorySize", "checkBounds", "", "otherLength", "otherOffset", "fbandroid.libraries.fresco.imagepipeline.src.main.java.com.facebook.imagepipeline.imagepipelineWithoutMemoryTypes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.2SH, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2SH {
    @JvmStatic
    public static final void A00(int i, int i2, int i3, int i4, int i5) {
        boolean A1Q = AnonymousClass001.A1Q(i4);
        Integer valueOf = Integer.valueOf(i4);
        C0No.A03("count (%d) ! >= 0", new Object[]{valueOf}, A1Q);
        boolean A1Q2 = AnonymousClass001.A1Q(i);
        Integer valueOf2 = Integer.valueOf(i);
        C0No.A03("offset (%d) ! >= 0", new Object[]{valueOf2}, A1Q2);
        boolean A1Q3 = AnonymousClass001.A1Q(i3);
        Integer valueOf3 = Integer.valueOf(i3);
        C0No.A03("otherOffset (%d) ! >= 0", new Object[]{valueOf3}, A1Q3);
        C0No.A03("offset (%d) + count (%d) ! <= %d", C1Gd.A1a(valueOf2, valueOf, i5), C1Gd.A1T(i + i4, i5));
        C0No.A03("otherOffset (%d) + count (%d) ! <= %d", C1Gd.A1a(valueOf3, valueOf, i2), C1Gd.A1T(i3 + i4, i2));
    }
}
