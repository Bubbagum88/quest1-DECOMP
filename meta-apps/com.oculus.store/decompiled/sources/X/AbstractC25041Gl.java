package X;

import com.facebook.react.turbomodule.core.interfaces.TurboModule;
import java.util.Collections;
import java.util.Map;

/* renamed from: X.1Gl, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC25041Gl extends AbstractC24541Cu implements TurboModule {
    public final Map<String, Object> getConstants() {
        AbstractC05910Op abstractC05910Op = this.A01;
        AbstractC16150o7.A04(abstractC05910Op, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
        String str = ((C25081Gu) abstractC05910Op).A01.get();
        AbstractC16150o7.A04(str, "No source URL loaded, have you initialised the instance?");
        C12230gM c12230gM = new C12230gM("scriptURL", str);
        return Collections.singletonMap(c12230gM.first, c12230gM.second);
    }

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "SourceCode";
    }
}
