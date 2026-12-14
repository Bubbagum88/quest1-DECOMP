package com.oculus.video.controller;

import X.AnonymousClass000;
import X.C06910gm;
import X.C06920gn;
import X.C0U5;
import X.C0w0;
import X.C0wC;
import X.C12650xo;
import X.InterfaceC01580Fh;
import X.InterfaceC13150yn;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;
import java.util.concurrent.atomic.AtomicBoolean;

/* loaded from: classes2.dex */
public final class LightLiveData {
    public Object data;
    public final Map observers = new LinkedHashMap();

    public interface Provider {
        Storage getDataStorage();
    }

    public final class Storage {
        public boolean isActive;
        public final Provider owner;
        public final Map register;
        public final C0w0 scope;
        public final AtomicBoolean upgrading;

        public Storage(C0w0 c0w0, Provider provider) {
            C0U5.A04(c0w0, 1);
            C0U5.A04(provider, 2);
            this.scope = c0w0;
            this.owner = provider;
            this.register = new LinkedHashMap();
            this.isActive = true;
            this.upgrading = C06920gn.A0Z();
        }

        public final void activate() {
            this.isActive = true;
        }

        public final void destroy() {
            this.isActive = false;
            synchronized (this.upgrading) {
                this.upgrading.set(true);
                Iterator A0o = AnonymousClass000.A0o(this.register);
                while (A0o.hasNext()) {
                    ((LightLiveData) AnonymousClass000.A0p(A0o).getKey()).removeObservers(this.owner);
                }
                this.register.clear();
            }
        }

        public final void onSubscribed$arvr_libraries_videosdk_immersive_player_immersive_player(LightLiveData lightLiveData) {
            C0U5.A04(lightLiveData, 0);
            this.register.putIfAbsent(lightLiveData, 1);
            tryNotify();
        }

        public final void pause() {
            this.isActive = false;
        }

        public final void postUpdate$arvr_libraries_videosdk_immersive_player_immersive_player(LightLiveData lightLiveData) {
            C0U5.A04(lightLiveData, 0);
            Map map = this.register;
            Number number = (Number) map.get(lightLiveData);
            if (number != null) {
                map.put(lightLiveData, Integer.valueOf(number.intValue() + 1));
                tryNotify();
            }
        }

        public final void update$arvr_libraries_videosdk_immersive_player_immersive_player(LightLiveData lightLiveData) {
            C0U5.A04(lightLiveData, 0);
            Object obj = lightLiveData.data;
            Iterable iterable = (Iterable) lightLiveData.observers.get(this.owner);
            if (iterable != null) {
                Iterator it = iterable.iterator();
                while (it.hasNext()) {
                    ((InterfaceC01580Fh) it.next()).invoke(obj);
                }
            }
        }

        /* JADX INFO: Access modifiers changed from: private */
        public final void tryNotify() {
            if (this.isActive) {
                InterfaceC13150yn interfaceC13150yn = (InterfaceC13150yn) this.scope.getCoroutineContext().A2b(InterfaceC13150yn.A00);
                if ((interfaceC13150yn == null || interfaceC13150yn.A4b()) && this.upgrading.compareAndSet(false, true)) {
                    C12650xo.A00(C0wC.A00, new LightLiveData$Storage$tryNotify$1(this, null), this.scope, 2);
                }
            }
        }

        public final Provider getOwner() {
            return this.owner;
        }

        public final C0w0 getScope() {
            return this.scope;
        }
    }

    public final void removeObservers(Provider provider) {
        C0U5.A04(provider, 0);
        this.observers.remove(provider);
    }

    public final void postValue(Object obj) {
        if (C0U5.A09(obj, this.data)) {
            return;
        }
        this.data = obj;
        Iterator A0o = AnonymousClass000.A0o(this.observers);
        while (A0o.hasNext()) {
            ((Provider) AnonymousClass000.A0p(A0o).getKey()).getDataStorage().postUpdate$arvr_libraries_videosdk_immersive_player_immersive_player(this);
        }
    }

    public final void setValue(Object obj) {
        if (C0U5.A09(obj, this.data)) {
            return;
        }
        this.data = obj;
        Iterator A0o = AnonymousClass000.A0o(this.observers);
        while (A0o.hasNext()) {
            ((Provider) AnonymousClass000.A0p(A0o).getKey()).getDataStorage().update$arvr_libraries_videosdk_immersive_player_immersive_player(this);
        }
    }

    public LightLiveData(Object obj) {
        this.data = obj;
    }

    public final Object getValue() {
        return this.data;
    }

    public final void observe(Provider provider, InterfaceC01580Fh interfaceC01580Fh) {
        C06910gm.A1D(provider, interfaceC01580Fh);
        if (this.observers.get(provider) == null) {
            this.observers.put(provider, AnonymousClass000.A0i());
        }
        Object obj = this.observers.get(provider);
        C0U5.A03(obj);
        ((List) obj).add(interfaceC01580Fh);
        provider.getDataStorage().onSubscribed$arvr_libraries_videosdk_immersive_player_immersive_player(this);
    }
}
