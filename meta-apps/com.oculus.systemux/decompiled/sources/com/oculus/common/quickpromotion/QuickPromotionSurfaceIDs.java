package com.oculus.common.quickpromotion;

import java.util.Arrays;
import java.util.List;

/* loaded from: classes.dex */
public class QuickPromotionSurfaceIDs {
    public static final int OCULUS_AUI_GUIDE_BAR_QP = 8529;
    public static final int OCULUS_AUI_TOOLTIP_QP = 7790;

    /* renamed from: com.oculus.common.quickpromotion.QuickPromotionSurfaceIDs$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$common$quickpromotion$QPApplication = new int[QPApplication.values().length];

        static {
            try {
                $SwitchMap$com$oculus$common$quickpromotion$QPApplication[QPApplication.AUI.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
        }
    }

    public static List<Integer> getSurfacePriorityList(QPApplication qPApplication) {
        if (AnonymousClass1.$SwitchMap$com$oculus$common$quickpromotion$QPApplication[qPApplication.ordinal()] != 1) {
            return null;
        }
        return Arrays.asList(Integer.valueOf(OCULUS_AUI_GUIDE_BAR_QP), Integer.valueOf(OCULUS_AUI_TOOLTIP_QP));
    }
}
