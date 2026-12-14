package kotlin;

import com.facebook.quicklog.QPLConfigConstants;
import java.util.Iterator;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

/* JADX INFO: Add missing generic type declarations: [T] */
@Metadata(d1 = {"\u0000\u0011\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010(\n\u0000*\u0001\u0000\b\n\u0018\u00002\b\u0012\u0004\u0012\u00028\u00000\u0001J\u000f\u0010\u0002\u001a\b\u0012\u0004\u0012\u00028\u00000\u0003H\u0096\u0002¨\u0006\u0004¸\u0006\u0000"}, d2 = {"kotlin/sequences/SequencesKt__SequencesKt$Sequence$1", "Lkotlin/sequences/Sequence;", "iterator", "", "kotlin-stdlib"}, k = 1, mv = {1, QPLConfigConstants.DEFAULT_LEVEL, 1}, xi = 48)
/* renamed from: X.6l, reason: invalid class name */
/* loaded from: classes.dex */
public final class C6l<T> implements Cq<T> {
    public final /* synthetic */ Iterator A00;

    public C6l(Iterator it) {
        this.A00 = it;
    }

    @Override // kotlin.Cq
    @NotNull
    public final Iterator<T> iterator() {
        return this.A00;
    }
}
