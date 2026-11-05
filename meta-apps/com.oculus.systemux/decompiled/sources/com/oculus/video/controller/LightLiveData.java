package com.oculus.video.controller;

import java.util.ArrayList;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;
import java.util.concurrent.atomic.AtomicBoolean;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;
import kotlinx.coroutines.BuildersKt__Builders_commonKt;
import kotlinx.coroutines.CoroutineScope;
import kotlinx.coroutines.CoroutineScopeKt;
import kotlinx.coroutines.Dispatchers;
import org.jetbrains.annotations.NotNull;

/* compiled from: LightLiveData.kt */
@Metadata
/* loaded from: classes2.dex */
public final class LightLiveData<T> {
    private T data;

    @NotNull
    private final Map<Provider, List<Function1<T, Unit>>> observers = new LinkedHashMap();

    /* compiled from: LightLiveData.kt */
    @Metadata
    public interface Provider {
        @NotNull
        Storage getDataStorage();
    }

    public LightLiveData(T t) {
        this.data = t;
    }

    public final T getValue() {
        return this.data;
    }

    public final void setValue(T t) {
        if (Intrinsics.areEqual(t, this.data)) {
            return;
        }
        this.data = t;
        Iterator<Map.Entry<Provider, List<Function1<T, Unit>>>> it = this.observers.entrySet().iterator();
        while (it.hasNext()) {
            it.next().getKey().getDataStorage().update$arvr_libraries_videosdk_immersive_player_immersive_player(this);
        }
    }

    public final void postValue(T t) {
        if (Intrinsics.areEqual(t, this.data)) {
            return;
        }
        this.data = t;
        Iterator<Map.Entry<Provider, List<Function1<T, Unit>>>> it = this.observers.entrySet().iterator();
        while (it.hasNext()) {
            it.next().getKey().getDataStorage().postUpdate$arvr_libraries_videosdk_immersive_player_immersive_player(this);
        }
    }

    public final void observe(@NotNull Provider owner, @NotNull Function1<? super T, Unit> observer) {
        Intrinsics.checkNotNullParameter(owner, "owner");
        Intrinsics.checkNotNullParameter(observer, "observer");
        if (this.observers.get(owner) == null) {
            this.observers.put(owner, new ArrayList());
        }
        List<Function1<T, Unit>> list = this.observers.get(owner);
        Intrinsics.checkNotNull(list);
        list.add(observer);
        owner.getDataStorage().onSubscribed$arvr_libraries_videosdk_immersive_player_immersive_player(this);
    }

    public final void removeObservers(@NotNull Provider owner) {
        Intrinsics.checkNotNullParameter(owner, "owner");
        this.observers.remove(owner);
    }

    /* compiled from: LightLiveData.kt */
    @Metadata
    public static final class Storage {
        private boolean isActive;

        @NotNull
        private final Provider owner;

        @NotNull
        private final Map<LightLiveData<?>, Integer> register;

        @NotNull
        private final CoroutineScope scope;

        @NotNull
        private final AtomicBoolean upgrading;

        public Storage(@NotNull CoroutineScope scope, @NotNull Provider owner) {
            Intrinsics.checkNotNullParameter(scope, "scope");
            Intrinsics.checkNotNullParameter(owner, "owner");
            this.scope = scope;
            this.owner = owner;
            this.register = new LinkedHashMap();
            this.isActive = true;
            this.upgrading = new AtomicBoolean(false);
        }

        @NotNull
        public final Provider getOwner() {
            return this.owner;
        }

        @NotNull
        public final CoroutineScope getScope() {
            return this.scope;
        }

        public final void activate() {
            this.isActive = true;
        }

        public final void pause() {
            this.isActive = false;
        }

        public final void destroy() {
            pause();
            synchronized (this.upgrading) {
                this.upgrading.set(true);
                Iterator<Map.Entry<LightLiveData<?>, Integer>> it = this.register.entrySet().iterator();
                while (it.hasNext()) {
                    it.next().getKey().removeObservers(this.owner);
                }
                this.register.clear();
                Unit unit = Unit.INSTANCE;
            }
        }

        public final <T> void onSubscribed$arvr_libraries_videosdk_immersive_player_immersive_player(@NotNull LightLiveData<T> data) {
            Intrinsics.checkNotNullParameter(data, "data");
            this.register.putIfAbsent(data, 1);
            tryNotify();
        }

        public final <T> void postUpdate$arvr_libraries_videosdk_immersive_player_immersive_player(@NotNull LightLiveData<T> data) {
            Intrinsics.checkNotNullParameter(data, "data");
            Map<LightLiveData<?>, Integer> map = this.register;
            Integer num = map.get(data);
            if (num != null) {
                map.put(data, Integer.valueOf(num.intValue() + 1));
                tryNotify();
            }
        }

        public final <T> void update$arvr_libraries_videosdk_immersive_player_immersive_player(@NotNull LightLiveData<T> data) {
            Intrinsics.checkNotNullParameter(data, "data");
            Object obj = ((LightLiveData) data).data;
            List list = (List) ((LightLiveData) data).observers.get(this.owner);
            if (list != null) {
                Iterator<T> it = list.iterator();
                while (it.hasNext()) {
                    ((Function1) it.next()).invoke(obj);
                }
            }
        }

        /* JADX INFO: Access modifiers changed from: private */
        public final void tryNotify() {
            if (this.isActive && CoroutineScopeKt.isActive(this.scope) && this.upgrading.compareAndSet(false, true)) {
                BuildersKt__Builders_commonKt.launch$default(this.scope, Dispatchers.getMain(), null, new LightLiveData$Storage$tryNotify$1(this, null), 2, null);
            }
        }
    }
}
