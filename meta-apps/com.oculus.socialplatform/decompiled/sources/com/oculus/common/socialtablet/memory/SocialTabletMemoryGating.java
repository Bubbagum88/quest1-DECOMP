package com.oculus.common.socialtablet.memory;

import android.content.ComponentCallbacks2;
import android.content.Context;
import android.content.res.Configuration;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.androidsystemproperties.AndroidSystemProperties;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.socialtablet.memory.MemoryGating;
import com.oculus.memorypressure.MemoryPressure;
import com.oculus.memorypressure.MemoryPressureCallback;
import com.oculus.memorypressure.MemoryPressureObserver;
import java.util.Iterator;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SocialTabletMemoryGating implements MemoryGating, ComponentCallbacks2 {
    public static final String TAG = LoggingUtil.tag(SocialTabletMemoryGating.class);
    public final boolean debugStickyMemoryPressure;
    public final Context mContext;
    public final List<MemoryGating.MemoryPressureGateListener> mMemoryPressureListeners = AnonymousClass001.A0m();
    public MemoryPressureObserver mMemoryPressureObserver;
    public boolean mOldShouldGate;

    @Override // android.content.ComponentCallbacks
    public void onConfigurationChanged(Configuration configuration) {
    }

    @Override // android.content.ComponentCallbacks
    public void onLowMemory() {
    }

    private void notifyListeners(boolean z) {
        if (this.mOldShouldGate != z) {
            this.mOldShouldGate = z;
            Iterator it = AnonymousClass002.A07(this.mMemoryPressureListeners).iterator();
            while (it.hasNext()) {
                ((MemoryGating.MemoryPressureGateListener) it.next()).onMemoryGatingUpdate(z);
            }
        }
    }

    public static boolean shouldGate(MemoryPressure memoryPressure) {
        return AnonymousClass001.A1Z(memoryPressure, MemoryPressure.Critical);
    }

    @Override // com.oculus.common.socialtablet.memory.MemoryGating
    public void addListener(MemoryGating.MemoryPressureGateListener memoryPressureGateListener) {
        this.mMemoryPressureListeners.add(memoryPressureGateListener);
    }

    @Override // com.oculus.common.socialtablet.memory.MemoryGating
    public void destroy() {
        this.mContext.unregisterComponentCallbacks(this);
    }

    /* renamed from: lambda$new$0$com-oculus-common-socialtablet-memory-SocialTabletMemoryGating, reason: not valid java name */
    public /* synthetic */ void m105x8bdc70cd(MemoryPressure memoryPressure) {
        notifyListeners(AnonymousClass001.A1Z(memoryPressure, MemoryPressure.Critical));
    }

    @Override // android.content.ComponentCallbacks2
    public void onTrimMemory(int i) {
        if (this.debugStickyMemoryPressure) {
            notifyListeners(AnonymousClass001.A1Z(i == 15 ? MemoryPressure.Critical : MemoryPressure.Some, MemoryPressure.Critical));
        } else {
            this.mMemoryPressureObserver.onNativeTrimMemory(i);
        }
    }

    @Override // com.oculus.common.socialtablet.memory.MemoryGating
    public void removeListener(MemoryGating.MemoryPressureGateListener memoryPressureGateListener) {
        this.mMemoryPressureListeners.remove(memoryPressureGateListener);
    }

    public SocialTabletMemoryGating(Context context) {
        boolean systemPropertyBoolean = AndroidSystemProperties.getSystemPropertyBoolean("debug.messengervr.sticky_memory_pressure", false);
        this.debugStickyMemoryPressure = systemPropertyBoolean;
        this.mContext = context;
        MemoryPressureObserver memoryPressureObserver = new MemoryPressureObserver(new MemoryPressureCallback() { // from class: com.oculus.common.socialtablet.memory.SocialTabletMemoryGating$$ExternalSyntheticLambda0
            @Override // com.oculus.memorypressure.MemoryPressureCallback
            public final void OnMemoryPressureStateUpdate(MemoryPressure memoryPressure) {
                SocialTabletMemoryGating.this.m105x8bdc70cd(memoryPressure);
            }
        });
        this.mMemoryPressureObserver = memoryPressureObserver;
        this.mOldShouldGate = systemPropertyBoolean ? false : AnonymousClass001.A1Z(memoryPressureObserver.getCurrentMemoryPressureState(), MemoryPressure.Critical);
        context.registerComponentCallbacks(this);
    }

    @Override // com.oculus.common.socialtablet.memory.MemoryGating
    public boolean shouldGate() {
        if (this.debugStickyMemoryPressure) {
            return this.mOldShouldGate;
        }
        return AnonymousClass001.A1Z(this.mMemoryPressureObserver.getCurrentMemoryPressureState(), MemoryPressure.Critical);
    }
}
