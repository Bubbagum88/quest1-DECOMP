package com.oculus.panelapp.bugreporter.common;

import android.content.Context;
import android.content.res.Resources;
import com.oculus.panelapp.bugreporter.R;
import java.util.HashMap;
import java.util.Map;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

/* compiled from: BugType.kt */
@Metadata
/* loaded from: classes2.dex */
public enum BugType {
    SELECT_TYPE(R.string.bug_type_select_type),
    APP_CRASH(R.string.bug_type_app_crash),
    APP_UNRESPONSIVE(R.string.bug_type_app_unresponsive),
    COSMETIC_APPEARANCE(R.string.bug_type_cosmetic_appearance),
    INCORRECT_BEHAVIOR(R.string.bug_type_incorrect_behavior),
    LOCALIZATION(R.string.bug_type_localization),
    OTHER(R.string.bug_type_other),
    HT_PINCH(R.string.bug_type_ht_pinch),
    HT_INCORRECT(R.string.bug_type_ht_incorrect),
    HT_LOSS(R.string.bug_type_ht_loss),
    HT_CRASH(R.string.bug_type_ht_crash),
    FT_DOES_NOT_WORK(R.string.bug_type_ft_does_not_work),
    FT_JITTERY(R.string.bug_type_ft_jittery),
    FT_EYE_GAZE_TRACKED(R.string.bug_type_ft_eye_gaze_tracked),
    FT_EYE_GAZE_INACCURATE(R.string.bug_type_ft_eye_gaze_inaccurate),
    FT_EYE_GAZE_JITTERY(R.string.bug_type_ft_eye_gaze_jittery),
    FT_BLINKS_INACCURATE(R.string.bug_type_ft_blinks_inaccurate),
    FT_MOUTH_CLOSING(R.string.bug_type_ft_mouth_closing),
    FT_EYES_CLOSING(R.string.bug_type_ft_eyes_closing),
    FT_WINK(R.string.bug_type_ft_wink),
    FT_EYEBROWS_TRACKED(R.string.bug_type_ft_eyebrows_tracked),
    FT_EYEBROWS_EXPRESSIVE(R.string.bug_type_ft_eyebrows_expressive);


    @NotNull
    public static final Companion Companion = new Companion(null);

    @NotNull
    private static final BugType[] FACE_EYE_TRACKING_BUGS;

    @NotNull
    private static final BugType[] GENERAL_BUGS;

    @NotNull
    private static final BugType[] HAND_TRACKING_BUGS;
    private final int labelId;

    BugType(int i) {
        this.labelId = i;
    }

    public final int getLabelId() {
        return this.labelId;
    }

    static {
        BugType bugType = SELECT_TYPE;
        BugType bugType2 = OTHER;
        GENERAL_BUGS = new BugType[]{bugType, APP_CRASH, APP_UNRESPONSIVE, COSMETIC_APPEARANCE, INCORRECT_BEHAVIOR, LOCALIZATION, bugType2};
        HAND_TRACKING_BUGS = new BugType[]{bugType, HT_PINCH, HT_INCORRECT, HT_LOSS, HT_CRASH, bugType2};
        FACE_EYE_TRACKING_BUGS = new BugType[]{bugType, FT_DOES_NOT_WORK, FT_JITTERY, FT_EYE_GAZE_JITTERY, FT_EYE_GAZE_INACCURATE, FT_MOUTH_CLOSING, FT_EYES_CLOSING, FT_WINK, FT_EYEBROWS_TRACKED, FT_EYEBROWS_EXPRESSIVE, bugType2};
    }

    /* compiled from: BugType.kt */
    @Metadata
    public static final class Companion {

        /* compiled from: BugType.kt */
        @Metadata
        public /* synthetic */ class WhenMappings {
            public static final /* synthetic */ int[] $EnumSwitchMapping$0;

            static {
                int[] iArr = new int[BugCategory.values().length];
                try {
                    iArr[BugCategory.HAND_TRACKING.ordinal()] = 1;
                } catch (NoSuchFieldError unused) {
                }
                try {
                    iArr[BugCategory.FACE_EYE_TRACKING.ordinal()] = 2;
                } catch (NoSuchFieldError unused2) {
                }
                $EnumSwitchMapping$0 = iArr;
            }
        }

        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        @NotNull
        public final Map<BugType, String> getLabelMapForCategory(@NotNull Context context, @NotNull BugCategory category) throws Resources.NotFoundException {
            Intrinsics.checkNotNullParameter(context, "context");
            Intrinsics.checkNotNullParameter(category, "category");
            HashMap map = new HashMap();
            Resources resources = context.getResources();
            for (BugType bugType : getBugTypesForCategory(category)) {
                String string = resources.getString(bugType.getLabelId());
                Intrinsics.checkNotNullExpressionValue(string, "res.getString(type.labelId)");
                map.put(bugType, string);
            }
            return map;
        }

        @NotNull
        public final BugType[] getBugTypesForCategory(@NotNull BugCategory category) {
            Intrinsics.checkNotNullParameter(category, "category");
            int i = WhenMappings.$EnumSwitchMapping$0[category.ordinal()];
            if (i != 1) {
                return i != 2 ? BugType.GENERAL_BUGS : BugType.FACE_EYE_TRACKING_BUGS;
            }
            return BugType.HAND_TRACKING_BUGS;
        }
    }
}
