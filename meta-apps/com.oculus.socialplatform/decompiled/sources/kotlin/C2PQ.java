package kotlin;

import java.util.Arrays;
import java.util.regex.Pattern;
import javax.annotation.concurrent.Immutable;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\"\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\b\n\u0002\b\u0005\n\u0002\u0010\u000b\n\u0002\b\u0006\n\u0002\u0010\u000e\n\u0002\b\u0003\b\u0087\b\u0018\u0000 \u00122\u00020\u0001:\u0001\u0012B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003¢\u0006\u0002\u0010\u0005J\t\u0010\u0006\u001a\u00020\u0003HÆ\u0003J\t\u0010\u0007\u001a\u00020\u0003HÆ\u0003J\u0013\u0010\b\u001a\u00020\t2\b\u0010\n\u001a\u0004\u0018\u00010\u0000H\u0086\u0002J\u001d\u0010\u000b\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u0003HÆ\u0001J\u0013\u0010\f\u001a\u00020\t2\b\u0010\r\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u000e\u001a\u00020\u0003HÖ\u0001J\u0006\u0010\u000f\u001a\u00020\u0010J\b\u0010\u0011\u001a\u00020\u0010H\u0016R\u0010\u0010\u0002\u001a\u00020\u00038\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u0004\u001a\u00020\u00038\u0006X\u0087\u0004¢\u0006\u0002\n\u0000¨\u0006\u0013"}, d2 = {"Lcom/facebook/imagepipeline/common/BytesRange;", "", "from", "", "to", "(II)V", "component1", "component2", "contains", "", "compare", "copy", "equals", "other", "hashCode", "toHttpRangeHeaderValue", "", "toString", "Companion", "fbandroid.libraries.fresco.imagepipeline-base.src.main.java.com.facebook.imagepipeline.bytesrange"}, k = 1, mv = {1, 7, 1}, xi = 48)
@Immutable
/* renamed from: X.2PQ, reason: invalid class name */
/* loaded from: classes2.dex */
public final /* data */ class C2PQ {

    @NotNull
    public static final Lazy<Pattern> A02 = new SynchronizedLazyImpl(new C2PR());

    @JvmField
    public final int A00;

    @JvmField
    public final int A01;

    public final boolean equals(@Nullable Object other) {
        if (this != other) {
            if (other instanceof C2PQ) {
                C2PQ c2pq = (C2PQ) other;
                if (this.A00 != c2pq.A00 || this.A01 != c2pq.A01) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return (this.A00 * 31) + this.A01;
    }

    @NotNull
    public final String toString() {
        int i = this.A00;
        String valueOf = i == Integer.MAX_VALUE ? "" : String.valueOf(i);
        int i2 = this.A01;
        String format = String.format(null, "%s-%s", Arrays.copyOf(new Object[]{valueOf, i2 == Integer.MAX_VALUE ? "" : String.valueOf(i2)}, 2));
        C2PO.A0E(format);
        return format;
    }

    public C2PQ(int i, int i2) {
        this.A00 = i;
        this.A01 = i2;
    }
}
