package X;

import com.facebook.react.uimanager.ViewManager;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.0mP, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C15300mP extends AbstractC29511bZ implements C1Hd<C2RN> {
    public final /* synthetic */ int $surfaceId;
    public final /* synthetic */ List<ViewManager<?, ?>> $viewManagers;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Multi-variable type inference failed */
    public C15300mP(List<? extends ViewManager<?, ?>> list, int i) {
        super(0);
        this.$viewManagers = list;
        this.$surfaceId = i;
    }

    @Override // X.C1Hd
    public final /* bridge */ /* synthetic */ C2RN ABD() {
        Iterator<ViewManager<?, ?>> it = this.$viewManagers.iterator();
        while (it.hasNext()) {
            it.next().A0U(this.$surfaceId);
        }
        return C2RN.A00;
    }
}
