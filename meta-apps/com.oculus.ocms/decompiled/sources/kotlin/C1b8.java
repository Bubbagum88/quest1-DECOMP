package kotlin;

import com.oculus.ocms.defaultapps.dumper.DefaultAppsDumperPlugin;
import java.util.ArrayList;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000L\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0003\n\u0002\b\u0004\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010 \n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0010\u0000\n\u0002\b\u0013\n\u0002\u0018\u0002\n\u0002\u0018\u0002\b\u0002\u0018\u00002\u00060\u0018j\u0002`,2\u00020-B!\u0012\u0006\u0010\u0002\u001a\u00020\u0001\u0012\u0006\u0010\u0004\u001a\u00020\u0003\u0012\b\u0010\u0006\u001a\u0004\u0018\u00010\u0005¢\u0006\u0004\b\u0007\u0010\bJ\u0015\u0010\u000b\u001a\u00020\n2\u0006\u0010\t\u001a\u00020\u0005¢\u0006\u0004\b\u000b\u0010\fJ\u001f\u0010\u000f\u001a\u0012\u0012\u0004\u0012\u00020\u00050\rj\b\u0012\u0004\u0012\u00020\u0005`\u000eH\u0002¢\u0006\u0004\b\u000f\u0010\u0010J\u001d\u0010\u0013\u001a\b\u0012\u0004\u0012\u00020\u00050\u00122\b\u0010\u0011\u001a\u0004\u0018\u00010\u0005¢\u0006\u0004\b\u0013\u0010\u0014J\u000f\u0010\u0016\u001a\u00020\u0015H\u0016¢\u0006\u0004\b\u0016\u0010\u0017R(\u0010\u001e\u001a\u0004\u0018\u00010\u00182\b\u0010\u0019\u001a\u0004\u0018\u00010\u00188B@BX\u0082\u000e¢\u0006\f\u001a\u0004\b\u001a\u0010\u001b\"\u0004\b\u001c\u0010\u001dR\u0014\u0010\u001f\u001a\u00020\u00038VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u001f\u0010 R\u0011\u0010!\u001a\u00020\u00038F¢\u0006\u0006\u001a\u0004\b!\u0010 R$\u0010\u0004\u001a\u00020\u00032\u0006\u0010\u0019\u001a\u00020\u00038F@FX\u0086\u000e¢\u0006\f\u001a\u0004\b\u0004\u0010 \"\u0004\b\"\u0010#R\u0011\u0010$\u001a\u00020\u00038F¢\u0006\u0006\u001a\u0004\b$\u0010 R\u001a\u0010\u0002\u001a\u00020\u00018\u0016X\u0096\u0004¢\u0006\f\n\u0004\b\u0002\u0010%\u001a\u0004\b&\u0010'R(\u0010\u0006\u001a\u0004\u0018\u00010\u00052\b\u0010\u0019\u001a\u0004\u0018\u00010\u00058F@FX\u0086\u000e¢\u0006\f\u001a\u0004\b(\u0010)\"\u0004\b*\u0010\f¨\u0006+"}, d2 = {"Lkotlinx/coroutines/JobSupport$Finishing;", "Lkotlinx/coroutines/NodeList;", DefaultAppsDumperPlugin.CMD_LIST_APP_IDS, "", "isCompleting", "", "rootCause", "<init>", "(Lkotlinx/coroutines/NodeList;ZLjava/lang/Throwable;)V", "exception", "", "addExceptionLocked", "(Ljava/lang/Throwable;)V", "Ljava/util/ArrayList;", "Lkotlin/collections/ArrayList;", "allocateList", "()Ljava/util/ArrayList;", "proposedException", "", "sealLocked", "(Ljava/lang/Throwable;)Ljava/util/List;", "", "toString", "()Ljava/lang/String;", "", "value", "getExceptionsHolder", "()Ljava/lang/Object;", "setExceptionsHolder", "(Ljava/lang/Object;)V", "exceptionsHolder", "isActive", "()Z", "isCancelling", "setCompleting", "(Z)V", "isSealed", "Lkotlinx/coroutines/NodeList;", "getList", "()Lkotlinx/coroutines/NodeList;", "getRootCause", "()Ljava/lang/Throwable;", "setRootCause", "kotlinx-coroutines-core", "Lkotlinx/coroutines/internal/SynchronizedObject;", "Lkotlinx/coroutines/Incomplete;"}, k = 1, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.1b8, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1b8 implements InterfaceC06341dg {

    @NotNull
    public final C1dF A00;

    @NotNull
    public volatile /* synthetic */ Object _rootCause;

    @NotNull
    public volatile /* synthetic */ int _isCompleting = 0;

    @NotNull
    public volatile /* synthetic */ Object _exceptionsHolder = null;

    public C1b8(@NotNull Throwable th, C1dF c1dF) {
        this.A00 = c1dF;
        this._rootCause = th;
    }

    public final void A00(@NotNull Throwable th) {
        Object obj = this._rootCause;
        if (obj == null) {
            this._rootCause = th;
            return;
        }
        if (th != obj) {
            Object obj2 = this._exceptionsHolder;
            if (obj2 == null) {
                this._exceptionsHolder = th;
                return;
            }
            if (!(obj2 instanceof Throwable)) {
                if (!(obj2 instanceof ArrayList)) {
                    throw C04780kz.A0j(C0Z0.A00("State is ", obj2));
                }
                ((ArrayList) obj2).add(th);
            } else if (th != obj2) {
                ArrayList arrayListA0d = AnonymousClass000.A0d(4);
                arrayListA0d.add(obj2);
                arrayListA0d.add(th);
                this._exceptionsHolder = arrayListA0d;
            }
        }
    }

    @Override // kotlin.InterfaceC06341dg
    /* renamed from: A43 */
    public final boolean getA00() {
        return AnonymousClass000.A1J(this._rootCause);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v4, types: [boolean, int] */
    @NotNull
    public final String toString() {
        StringBuilder sbA0Y = AnonymousClass000.A0Y("Finishing[cancelling=");
        sbA0Y.append(AnonymousClass000.A1I(this._rootCause));
        sbA0Y.append(", completing=");
        sbA0Y.append((boolean) this._isCompleting);
        sbA0Y.append(", rootCause=");
        sbA0Y.append(this._rootCause);
        sbA0Y.append(", exceptions=");
        sbA0Y.append(this._exceptionsHolder);
        sbA0Y.append(", list=");
        sbA0Y.append(this.A00);
        return AnonymousClass000.A0S(sbA0Y, ']');
    }

    @Override // kotlin.InterfaceC06341dg
    @NotNull
    /* renamed from: A33, reason: from getter */
    public final C1dF getA00() {
        return this.A00;
    }
}
