package com.facebook.assistant.oacr;

import X.C02910Rs;
import X.C02940Rv;
import X.C0R7;
import com.facebook.jni.HybridData;
import java.util.List;

/* loaded from: classes2.dex */
public final class OffloadInformationApi {
    public static final Companion Companion = new Companion();
    public final HybridData mHybridData;

    public OffloadInformationApi(Oacr oacr) {
        C02940Rv.A07(oacr, 1);
        this.mHybridData = initHybrid(oacr);
    }

    private final native void createOrUpdateOffloadInformationMemoriesNative(List list);

    public static /* synthetic */ void getMHybridData$annotations() {
    }

    private final native HybridData initHybrid(Oacr oacr);

    private final native List readAllOffloadInformationNative();

    private final native List searchOffloadInformationWithFiltersNative(String str, List list, String str2);

    public final void createOrUpdateOffloadInformationMemories(List list) {
        C02940Rv.A07(list, 0);
        createOrUpdateOffloadInformationMemoriesNative(list);
    }

    public final class Companion {
        public Companion() {
        }

        public /* synthetic */ Companion(C02910Rs c02910Rs) {
        }
    }

    static {
        C0R7.A05("offload_information_api_jni");
    }

    public final List readAllOffloadInformation() {
        return readAllOffloadInformationNative();
    }

    public final List searchOffloadInformationWithFilters(String str, List list, String str2) {
        C02940Rv.A08(str, list);
        C02940Rv.A07(str2, 2);
        return searchOffloadInformationWithFiltersNative(str, list, str2);
    }
}
