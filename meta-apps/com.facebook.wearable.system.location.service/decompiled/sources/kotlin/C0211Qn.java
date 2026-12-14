package kotlin;

import com.facebook.quicklog.QPLConfigConstants;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000e\n\u0000\b\u0002\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\b\u0010\n\u001a\u00020\u000bH\u0016R\u0014\u0010\u0002\u001a\u00020\u0003X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0002\u0010\u0005R\u0016\u0010\u0006\u001a\u0004\u0018\u00010\u00078VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\b\u0010\t¨\u0006\f"}, d2 = {"Lkotlinx/coroutines/Empty;", "Lkotlinx/coroutines/Incomplete;", "isActive", "", "(Z)V", "()Z", "list", "Lkotlinx/coroutines/NodeList;", "getList", "()Lkotlinx/coroutines/NodeList;", "toString", "", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, QPLConfigConstants.DUMMY_INSTANCE_KEY}, xi = 48)
/* renamed from: X.Qn, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C0211Qn implements R4 {
    public final boolean A00;

    @Override // kotlin.R4
    @Nullable
    /* renamed from: A14 */
    public final C0223Qz getA00() {
        return null;
    }

    @NotNull
    public final String toString() {
        StringBuilder A0C = AnonymousClass00.A0C("Empty{");
        A0C.append(this.A00 ? "Active" : "New");
        A0C.append('}');
        return A0C.toString();
    }

    public C0211Qn(boolean z) {
        this.A00 = z;
    }

    @Override // kotlin.R4
    /* renamed from: A1G, reason: from getter */
    public final boolean getA00() {
        return this.A00;
    }
}
