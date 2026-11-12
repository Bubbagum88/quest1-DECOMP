package metavrx.gaze.react;

import X.AnonymousClass271;
import X.AnonymousClass274;
import X.C12060fs;
import X.C1H9;
import X.InterfaceC11770fL;
import X.InterfaceC12320gf;
import android.view.View;
import com.facebook.react.uimanager.ViewGroupManager;

/* loaded from: classes.dex */
public final class GazeInteractionViewManager extends ViewGroupManager implements InterfaceC11770fL {
    public final InterfaceC12320gf<AnonymousClass271> A00;

    public GazeInteractionViewManager() {
        super(null);
        this.A00 = new AnonymousClass274(this);
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ View A0O(C1H9 c1h9) {
        C12060fs.A0P(c1h9, 0);
        AnonymousClass271 anonymousClass271 = new AnonymousClass271(c1h9, null, 0);
        anonymousClass271.setWillNotDraw(true);
        return anonymousClass271;
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final InterfaceC12320gf<AnonymousClass271> A0P() {
        return this.A00;
    }

    @Override // com.facebook.react.uimanager.ViewManager, com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "GazeInteractionView";
    }

    @Override // com.facebook.react.uimanager.BaseViewManager
    public final /* bridge */ /* synthetic */ void setRole(View view, String str) {
        AnonymousClass271 anonymousClass271 = (AnonymousClass271) view;
        C12060fs.A0P(anonymousClass271, 0);
        anonymousClass271.setChildrenRole(str);
    }
}
