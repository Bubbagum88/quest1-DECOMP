package kotlin;

import com.oculus.systemdialog.DialogDefinitionCustom;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000e\n\u0000\b\u0002\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\b\u0010\n\u001a\u00020\u000bH\u0016R\u0014\u0010\u0002\u001a\u00020\u0003X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0002\u0010\u0005R\u0016\u0010\u0006\u001a\u0004\u0018\u00010\u00078VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\b\u0010\t¨\u0006\f"}, d2 = {"Lkotlinx/coroutines/Empty;", "Lkotlinx/coroutines/Incomplete;", "isActive", "", "(Z)V", "()Z", DialogDefinitionCustom.DIALOG_LIST_KEY, "Lkotlinx/coroutines/NodeList;", "getList", "()Lkotlinx/coroutines/NodeList;", "toString", "", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.30k, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C157630k implements InterfaceC161631z {
    public final boolean A00;

    @Override // kotlin.InterfaceC161631z
    @Nullable
    /* renamed from: A3f */
    public final AnonymousClass313 getA00() {
        return null;
    }

    @Override // kotlin.InterfaceC161631z
    /* renamed from: A5B, reason: from getter */
    public final boolean getA00() {
        return this.A00;
    }

    @NotNull
    public final String toString() {
        return C03K.A06("Empty{", this.A00 ? "Active" : "New", '}');
    }

    public C157630k(boolean z) {
        this.A00 = z;
    }
}
