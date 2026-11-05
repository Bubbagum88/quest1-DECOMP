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
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class SocialTabletMemoryGating implements ComponentCallbacks2, MemoryGating {
    private static final String TAG = LoggingUtil.tag(SocialTabletMemoryGating.class);
    private final Context mContext;
    private boolean mOldShouldGate;
    private final List<MemoryGating.MemoryPressureGateListener> mMemoryPressureListeners = new ArrayList();
    private final boolean debugStickyMemoryPressure = AndroidSystemProperties.getSystemPropertyBoolean("debug.messengervr.sticky_memory_pressure", false);
    private MemoryPressureObserver mMemoryPressureObserver = new MemoryPressureObserver(new MemoryPressureCallback() { // from class: com.oculus.common.socialtablet.memory.-$$Lambda$SocialTabletMemoryGating$-KbcR1OYKMrsFRQ_CpO2J8PvVTo
        @Override // com.oculus.memorypressure.MemoryPressureCallback
        public final void OnMemoryPressureStateUpdate(MemoryPressure memoryPressure) {
            this.f$0.lambda$new$0$SocialTabletMemoryGating(memoryPressure);
        }
    });

    @Override // android.content.ComponentCallbacks
    public void onConfigurationChanged(Configuration configuration) {
    }

    @Override // android.content.ComponentCallbacks
    public void onLowMemory() {
    }

    public SocialTabletMemoryGating(Context context) {
        this.mContext = context;
        if (this.debugStickyMemoryPressure) {
            this.mOldShouldGate = false;
        } else {
            this.mOldShouldGate = shouldGate(this.mMemoryPressureObserver.getCurrentMemoryPressureState());
        }
        this.mContext.registerComponentCallbacks(this);
    }

    public /* synthetic */ void lambda$new$0$SocialTabletMemoryGating(MemoryPressure memoryPressure) {
        notifyListeners(shouldGate(memoryPressure));
    }

    @Override // com.oculus.common.socialtablet.memory.MemoryGating
    public boolean shouldGate() {
        if (this.debugStickyMemoryPressure) {
            return this.mOldShouldGate;
        }
        return shouldGate(this.mMemoryPressureObserver.getCurrentMemoryPressureState());
    }

    @Override // com.oculus.common.socialtablet.memory.MemoryGating
    public void destroy() {
        this.mContext.unregisterComponentCallbacks(this);
    }

    @Override // com.oculus.common.socialtablet.memory.MemoryGating
    public void addListener(MemoryGating.MemoryPressureGateListener memoryPressureGateListener) {
        this.mMemoryPressureListeners.add(memoryPressureGateListener);
    }

    @Override // com.oculus.common.socialtablet.memory.MemoryGating
    public void removeListener(MemoryGating.MemoryPressureGateListener memoryPressureGateListener) {
        this.mMemoryPressureListeners.remove(memoryPressureGateListener);
    }

    @Override // android.content.ComponentCallbacks2
    public void onTrimMemory(int i) {
        if (!this.debugStickyMemoryPressure) {
            this.mMemoryPressureObserver.onNativeTrimMemory(i);
        } else if (i == 15) {
            notifyListeners(shouldGate(MemoryPressure.Critical));
        } else {
            notifyListeners(shouldGate(MemoryPressure.Some));
        }
    }

    public static boolean shouldGate(MemoryPressure memoryPressure) {
        return memoryPressure == MemoryPressure.Critical;
    }

    private void notifyListeners(boolean z) {
        if (this.mOldShouldGate == z) {
            return;
        }
        this.mOldShouldGate = z;
        Iterator it = new ArrayList(this.mMemoryPressureListeners).iterator();
        while (it.hasNext()) {
            ((MemoryGating.MemoryPressureGateListener) it.next()).onMemoryGatingUpdate(z);
        }
    }
}
