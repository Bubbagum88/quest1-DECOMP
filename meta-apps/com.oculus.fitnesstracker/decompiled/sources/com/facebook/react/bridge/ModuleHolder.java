package com.facebook.react.bridge;

import X.AnonymousClass000;
import X.C01860Id;
import X.C06270ep;
import X.C06850gU;
import X.C0d3;
import X.EnumC06690fz;
import com.facebook.systrace.SystraceMessage;
import java.util.concurrent.atomic.AtomicInteger;
import javax.inject.Provider;

/* loaded from: classes.dex */
public class ModuleHolder {
    public static final AtomicInteger sInstanceKeyCounter = new AtomicInteger(1);
    public boolean mInitializable;
    public final int mInstanceKey = sInstanceKeyCounter.getAndIncrement();
    public boolean mIsCreating;
    public boolean mIsInitializing;
    public NativeModule mModule;
    public final String mName;
    public Provider mProvider;
    public final C06850gU mReactModuleInfo;

    public NativeModule getModule() {
        NativeModule nativeModule;
        synchronized (this) {
            NativeModule nativeModule2 = this.mModule;
            if (nativeModule2 != null) {
                return nativeModule2;
            }
            boolean z = true;
            if (this.mIsCreating) {
                z = false;
            } else {
                this.mIsCreating = true;
            }
            if (z) {
                NativeModule create = create();
                synchronized (this) {
                    this.mIsCreating = false;
                    notifyAll();
                }
                return create;
            }
            synchronized (this) {
                while (true) {
                    nativeModule = this.mModule;
                    if (nativeModule != null || !this.mIsCreating) {
                        break;
                    }
                    try {
                        wait();
                    } catch (InterruptedException unused) {
                    }
                }
                C01860Id.A02(nativeModule);
            }
            return nativeModule;
        }
    }

    public void markInitializable() {
        boolean z;
        NativeModule nativeModule;
        synchronized (this) {
            z = true;
            this.mInitializable = true;
            if (this.mModule != null) {
                C01860Id.A04(this.mIsInitializing ? false : true);
                nativeModule = this.mModule;
            } else {
                nativeModule = null;
                z = false;
            }
        }
        if (z) {
            doInitialize(nativeModule);
        }
    }

    private NativeModule create() {
        boolean z;
        if (!AnonymousClass000.A1U(this.mModule)) {
            C06270ep.A00("Creating an already created module.");
        }
        ReactMarker.logMarker(EnumC06690fz.CREATE_MODULE_START, this.mName, this.mInstanceKey);
        C0d3 A00 = SystraceMessage.A00(SystraceMessage.A00, "ModuleHolder.createModule", 8192L);
        A00.A00(this.mName, "name");
        A00.A02();
        try {
            Provider provider = this.mProvider;
            C01860Id.A02(provider);
            NativeModule nativeModule = (NativeModule) provider.get();
            this.mProvider = null;
            synchronized (this) {
                this.mModule = nativeModule;
                z = this.mInitializable && !this.mIsInitializing;
            }
            if (z) {
                doInitialize(nativeModule);
            }
            return nativeModule;
        } finally {
        }
    }

    private void doInitialize(NativeModule nativeModule) {
        boolean z;
        C0d3 A00 = SystraceMessage.A00(SystraceMessage.A00, "ModuleHolder.initialize", 8192L);
        A00.A00(this.mName, "name");
        A00.A02();
        ReactMarker.logMarker(EnumC06690fz.INITIALIZE_MODULE_START, this.mName, this.mInstanceKey);
        try {
            synchronized (this) {
                try {
                    z = true;
                    if (!this.mInitializable || this.mIsInitializing) {
                        z = false;
                    } else {
                        this.mIsInitializing = true;
                    }
                } catch (Throwable th) {
                    throw th;
                }
            }
            if (z) {
                nativeModule.initialize();
                synchronized (this) {
                    try {
                        this.mIsInitializing = false;
                    } catch (Throwable th2) {
                        throw th2;
                    }
                }
            }
        } finally {
            ReactMarker.logMarker(EnumC06690fz.INITIALIZE_MODULE_END, this.mName, this.mInstanceKey);
            SystraceMessage.A01();
        }
    }

    public String getName() {
        return this.mName;
    }

    public ModuleHolder(C06850gU c06850gU, Provider provider) {
        this.mName = c06850gU.A01;
        this.mProvider = provider;
        this.mReactModuleInfo = c06850gU;
        if (c06850gU.A06) {
            this.mModule = create();
        }
    }
}
