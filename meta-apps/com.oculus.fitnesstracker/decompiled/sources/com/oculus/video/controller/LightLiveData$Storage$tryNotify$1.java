package com.oculus.video.controller;

import X.AbstractC12420xJ;
import X.AnonymousClass000;
import X.C0UD;
import X.C0w0;
import X.C12360wu;
import X.InterfaceC01550Fe;
import X.InterfaceC12550xa;
import com.oculus.video.controller.LightLiveData;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.Map;
import kotlin.coroutines.jvm.internal.DebugMetadata;

@DebugMetadata(c = "com.oculus.video.controller.LightLiveData$Storage$tryNotify$1", f = "LightLiveData.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class LightLiveData$Storage$tryNotify$1 extends AbstractC12420xJ implements InterfaceC01550Fe {
    public int label;
    public final /* synthetic */ LightLiveData.Storage this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public LightLiveData$Storage$tryNotify$1(LightLiveData.Storage storage, InterfaceC12550xa interfaceC12550xa) {
        super(2, interfaceC12550xa);
        this.this$0 = storage;
    }

    @Override // X.AbstractC12590xh
    public final InterfaceC12550xa create(Object obj, InterfaceC12550xa interfaceC12550xa) {
        return new LightLiveData$Storage$tryNotify$1(this.this$0, interfaceC12550xa);
    }

    @Override // X.InterfaceC01550Fe
    public final Object invoke(C0w0 c0w0, InterfaceC12550xa interfaceC12550xa) {
        return new LightLiveData$Storage$tryNotify$1(this.this$0, interfaceC12550xa).invokeSuspend(C0UD.A00);
    }

    @Override // X.AbstractC12590xh
    public final Object invokeSuspend(Object obj) {
        C0UD c0ud;
        if (this.label != 0) {
            throw AnonymousClass000.A0G("call to 'resume' before 'invoke' with coroutine");
        }
        C12360wu.A00(obj);
        LightLiveData.Storage storage = this.this$0;
        synchronized (storage.upgrading) {
            Map map = storage.register;
            LinkedHashMap linkedHashMap = new LinkedHashMap();
            Iterator A0o = AnonymousClass000.A0o(map);
            while (true) {
                if (!A0o.hasNext()) {
                    break;
                }
                Map.Entry A0p = AnonymousClass000.A0p(A0o);
                if (AnonymousClass000.A06(A0p.getValue()) > 0) {
                    linkedHashMap.put(A0p.getKey(), A0p.getValue());
                }
            }
            Iterator A0m = AnonymousClass000.A0m(linkedHashMap);
            while (A0m.hasNext()) {
                Map.Entry A0p2 = AnonymousClass000.A0p(A0m);
                storage.register.put(A0p2.getKey(), new Integer(0));
                storage.update$arvr_libraries_videosdk_immersive_player_immersive_player((LightLiveData) A0p2.getKey());
            }
            storage.upgrading.set(false);
            c0ud = C0UD.A00;
        }
        Map map2 = this.this$0.register;
        LinkedHashMap linkedHashMap2 = new LinkedHashMap();
        Iterator A0o2 = AnonymousClass000.A0o(map2);
        while (A0o2.hasNext()) {
            Map.Entry A0p3 = AnonymousClass000.A0p(A0o2);
            if (AnonymousClass000.A1R(AnonymousClass000.A06(A0p3.getValue()))) {
                linkedHashMap2.put(A0p3.getKey(), A0p3.getValue());
            }
        }
        if (linkedHashMap2.size() > 0) {
            this.this$0.tryNotify();
        }
        return c0ud;
    }
}
