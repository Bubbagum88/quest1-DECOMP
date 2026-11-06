package X;

import com.facebook.react.uimanager.ViewManager;
import java.util.Collections;
import java.util.List;
import metavrx.gaze.react.GazeInteractionViewManager;

/* renamed from: X.1F9, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1F9 implements C1FS {
    @Override // X.C1FS
    public final List A3P() {
        return C12890hc.A00;
    }

    @Override // X.C1FS
    public final List<ViewManager<?, ?>> A3a(AbstractC05910Op abstractC05910Op) {
        return Collections.singletonList(new GazeInteractionViewManager());
    }
}
