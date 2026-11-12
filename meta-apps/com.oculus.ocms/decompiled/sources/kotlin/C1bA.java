package kotlin;

import com.oculus.ocms.defaultapps.dumper.DefaultAppsDumperPlugin;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u00008\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\b \u0018\u00002\u00020\u00012\u00020\u00022\u00020\u0003B\u0005¢\u0006\u0002\u0010\u0004J\b\u0010\u0012\u001a\u00020\u0013H\u0016J\b\u0010\u0014\u001a\u00020\u0015H\u0016R\u0014\u0010\u0005\u001a\u00020\u00068VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0005\u0010\u0007R\u001a\u0010\b\u001a\u00020\tX\u0086.¢\u0006\u000e\n\u0000\u001a\u0004\b\n\u0010\u000b\"\u0004\b\f\u0010\rR\u0016\u0010\u000e\u001a\u0004\u0018\u00010\u000f8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0010\u0010\u0011¨\u0006\u0016"}, d2 = {"Lkotlinx/coroutines/JobNode;", "Lkotlinx/coroutines/CompletionHandlerBase;", "Lkotlinx/coroutines/DisposableHandle;", "Lkotlinx/coroutines/Incomplete;", "()V", "isActive", "", "()Z", "job", "Lkotlinx/coroutines/JobSupport;", "getJob", "()Lkotlinx/coroutines/JobSupport;", "setJob", "(Lkotlinx/coroutines/JobSupport;)V", DefaultAppsDumperPlugin.CMD_LIST_APP_IDS, "Lkotlinx/coroutines/NodeList;", "getList", "()Lkotlinx/coroutines/NodeList;", "dispose", "", "toString", "", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.1bA, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1bA extends AbstractC06251ct implements C1lX, InterfaceC06341dg {
    public C1b7 A00;

    @Override // kotlin.InterfaceC06341dg
    @Nullable
    /* renamed from: A33 */
    public final C1dF getA00() {
        return null;
    }

    @Override // kotlin.InterfaceC06341dg
    /* renamed from: A43 */
    public final boolean getA00() {
        return true;
    }

    @NotNull
    public final C1b7 A05() {
        C1b7 c1b7 = this.A00;
        if (c1b7 != null) {
            return c1b7;
        }
        C0Z0.A0A("job");
        throw null;
    }

    @Override // kotlin.C1lX
    public final void A20() {
        Object objA0C;
        Object objA02;
        C1b9 c1b9;
        Object c06291cz;
        C1b7 c1b7A05 = A05();
        do {
            objA0C = c1b7A05.A0C();
            if (!(objA0C instanceof C1bA)) {
                if (!(objA0C instanceof InterfaceC06341dg) || ((InterfaceC06341dg) objA0C).getA00() == null) {
                    return;
                }
                do {
                    objA02 = A02();
                    if ((objA02 instanceof C06291cz) || objA02 == this) {
                        return;
                    }
                    c1b9 = (C1b9) objA02;
                    c06291cz = c1b9._removedRef;
                    if (c06291cz == null) {
                        c06291cz = new C06291cz(c1b9);
                        C1b9.A02.lazySet(c1b9, c06291cz);
                    }
                } while (!C1b9.A00.compareAndSet(this, objA02, c06291cz));
                C1b9.A00(c1b9);
                return;
            }
            if (objA0C != this) {
                return;
            }
        } while (!C1b7.A00.compareAndSet(c1b7A05, objA0C, C1cc.A00));
    }

    @Override // kotlin.C1b9
    @NotNull
    public final String toString() {
        StringBuilder sbA0U = AnonymousClass000.A0U();
        sbA0U.append(AnonymousClass000.A0L(this));
        C04780kz.A1O(this, sbA0U);
        sbA0U.append("[job@");
        sbA0U.append(Integer.toHexString(System.identityHashCode(A05())));
        return AnonymousClass000.A0S(sbA0U, ']');
    }
}
