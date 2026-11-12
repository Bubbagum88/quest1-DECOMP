package kotlin;

import com.oculus.ocms.defaultapps.dumper.DefaultAppsDumperPlugin;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000e\n\u0000\b\u0002\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\b\u0010\n\u001a\u00020\u000bH\u0016R\u0014\u0010\u0002\u001a\u00020\u0003X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0002\u0010\u0005R\u0016\u0010\u0006\u001a\u0004\u0018\u00010\u00078VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\b\u0010\t¨\u0006\f"}, d2 = {"Lkotlinx/coroutines/Empty;", "Lkotlinx/coroutines/Incomplete;", "isActive", "", "(Z)V", "()Z", DefaultAppsDumperPlugin.CMD_LIST_APP_IDS, "Lkotlinx/coroutines/NodeList;", "getList", "()Lkotlinx/coroutines/NodeList;", "toString", "", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.1cb, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1cb implements InterfaceC06341dg {
    public final boolean A00;

    @Override // kotlin.InterfaceC06341dg
    @Nullable
    /* renamed from: A33 */
    public final C1dF getA00() {
        return null;
    }

    @NotNull
    public final String toString() {
        return AnonymousClass008.A07("Empty{", this.A00 ? "Active" : "New", '}');
    }

    public C1cb(boolean z) {
        this.A00 = z;
    }

    @Override // kotlin.InterfaceC06341dg
    /* renamed from: A43, reason: from getter */
    public final boolean getA00() {
        return this.A00;
    }
}
