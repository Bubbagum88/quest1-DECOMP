package com.oculus.panellib.quickpromotion;

import com.oculus.modules.codegen.QuickPromotionModule;
import java.util.Arrays;
import java.util.List;

/* loaded from: classes.dex */
public class QuickPromotionSurfaceIDs {
    public static final int OCULUS_HOME_GDPR_INTERSTITIAL = 5643;
    public static final int OCULUS_HOME_GUIDED_ACTIONS_QP = 7777;
    public static final int OCULUS_HOME_INTERSTITIAL = 5259;
    public static final int OCULUS_HOME_PREPENDED_STORY = 8226;
    public static final int OCULUS_HOME_TOAST_QP = 6386;
    public static final int OCULUS_HOME_TOOLTIP = 5628;
    public static final int OCULUS_LIVING_ROOM_SNACKBAR = 8651;
    public static final int OCULUS_LIVING_ROOM_TOOLTIP = 8646;

    /* renamed from: com.oculus.panellib.quickpromotion.QuickPromotionSurfaceIDs$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$modules$codegen$QuickPromotionModule$QPApplication;

        static {
            int[] iArr = new int[QuickPromotionModule.QPApplication.values().length];
            $SwitchMap$com$oculus$modules$codegen$QuickPromotionModule$QPApplication = iArr;
            try {
                iArr[QuickPromotionModule.QPApplication.HOME.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$modules$codegen$QuickPromotionModule$QPApplication[QuickPromotionModule.QPApplication.LIVING_ROOM.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
        }
    }

    public static List<Integer> getSurfacePriorityList(QuickPromotionModule.QPApplication qPApplication) {
        int i = AnonymousClass1.$SwitchMap$com$oculus$modules$codegen$QuickPromotionModule$QPApplication[qPApplication.ordinal()];
        if (i == 1) {
            return Arrays.asList(Integer.valueOf(OCULUS_HOME_GDPR_INTERSTITIAL), Integer.valueOf(OCULUS_HOME_INTERSTITIAL), Integer.valueOf(OCULUS_HOME_TOAST_QP), Integer.valueOf(OCULUS_HOME_TOOLTIP), Integer.valueOf(OCULUS_HOME_GUIDED_ACTIONS_QP), Integer.valueOf(OCULUS_HOME_PREPENDED_STORY));
        }
        if (i != 2) {
            return null;
        }
        return Arrays.asList(Integer.valueOf(OCULUS_LIVING_ROOM_TOOLTIP), Integer.valueOf(OCULUS_LIVING_ROOM_SNACKBAR));
    }
}
