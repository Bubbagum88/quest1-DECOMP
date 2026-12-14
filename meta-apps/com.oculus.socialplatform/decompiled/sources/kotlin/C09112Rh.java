package kotlin;

import com.oculus.systemdialog.DialogDefinitionCustom;
import java.util.RandomAccess;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u001e\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\n\b\u0002\u0018\u0000*\u0006\b\u0001\u0010\u0001 \u00012\b\u0012\u0004\u0012\u0002H\u00010\u00022\u00060\u0003j\u0002`\u0004B#\u0012\f\u0010\u0005\u001a\b\u0012\u0004\u0012\u00028\u00010\u0002\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\u0006\u0010\b\u001a\u00020\u0007¢\u0006\u0002\u0010\tJ\u0016\u0010\u000e\u001a\u00028\u00012\u0006\u0010\u000f\u001a\u00020\u0007H\u0096\u0002¢\u0006\u0002\u0010\u0010R\u000e\u0010\n\u001a\u00020\u0007X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u0005\u001a\b\u0012\u0004\u0012\u00028\u00010\u0002X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u000b\u001a\u00020\u00078VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\f\u0010\r¨\u0006\u0011"}, d2 = {"Lkotlin/collections/AbstractList$SubList;", "E", "Lkotlin/collections/AbstractList;", "Ljava/util/RandomAccess;", "Lkotlin/collections/RandomAccess;", DialogDefinitionCustom.DIALOG_LIST_KEY, "fromIndex", "", "toIndex", "(Lkotlin/collections/AbstractList;II)V", "_size", "size", "getSize", "()I", "get", "index", "(I)Ljava/lang/Object;", "kotlin-stdlib"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.2Rh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09112Rh<E> extends AbstractC09092Rf<E> implements RandomAccess {
    public int A00;
    public final int A01;

    @NotNull
    public final AbstractC09092Rf<E> A02;

    /* JADX WARN: Multi-variable type inference failed */
    public C09112Rh(@NotNull AbstractC09092Rf<? extends E> abstractC09092Rf, int i, int i2) {
        this.A02 = abstractC09092Rf;
        this.A01 = i;
        int size = abstractC09092Rf.size();
        if (i >= 0 && i2 <= size) {
            if (i > i2) {
                throw AnonymousClass001.A0M(C03K.A0A("fromIndex: ", " > toIndex: ", i, i2));
            }
            this.A00 = i2 - i;
        } else {
            StringBuilder A0i = AnonymousClass001.A0i("fromIndex: ");
            A0i.append(i);
            A0i.append(", toIndex: ");
            A0i.append(i2);
            throw new IndexOutOfBoundsException(AnonymousClass001.A0a(", size: ", A0i, size));
        }
    }
}
