package kotlin;

import java.util.Iterator;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

/* JADX INFO: Add missing generic type declarations: [T] */
@Metadata(d1 = {"\u0000\u0011\n\u0000\n\u0002\u0010\u001c\n\u0000\n\u0002\u0010(\n\u0000*\u0001\u0000\b\n\u0018\u00002\b\u0012\u0004\u0012\u00028\u00000\u0001J\u000f\u0010\u0002\u001a\b\u0012\u0004\u0012\u00028\u00000\u0003H\u0096\u0002¨\u0006\u0004¸\u0006\u0000"}, d2 = {"kotlin/collections/CollectionsKt__IterablesKt$Iterable$1", "", "iterator", "", "kotlin-stdlib"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.0Gy, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Gy<T> implements Iterable<T>, C0Yp {
    public final /* synthetic */ InterfaceC03000Ye A00;

    public C0Gy(InterfaceC03000Ye interfaceC03000Ye) {
        this.A00 = interfaceC03000Ye;
    }

    @Override // java.lang.Iterable
    @NotNull
    public final Iterator<T> iterator() {
        return this.A00.iterator();
    }
}
