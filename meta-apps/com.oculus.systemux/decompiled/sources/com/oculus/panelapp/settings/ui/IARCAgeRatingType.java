package com.oculus.panelapp.settings.ui;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.settings.R;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public enum IARCAgeRatingType {
    ESRB_EVERYONE(true, Integer.valueOf(R.string.iarc_age_rating_display_name_esrb_everyone), 0),
    ESRB_EVERYONE_10(true, Integer.valueOf(R.string.iarc_age_rating_display_name_esrb_everyone_10), 1),
    ESRB_TEEN(true, Integer.valueOf(R.string.iarc_age_rating_display_name_esrb_teen), 2),
    ESRB_MATURE(true, Integer.valueOf(R.string.iarc_age_rating_display_name_esrb_mature), 3),
    ESRB_ADULTS(true, Integer.valueOf(R.string.iarc_age_rating_display_name_esrb_adults), 4),
    ESRB_AGE_EC(false, null, 17),
    ESRB_AGE_RP(false, null, 17),
    ESRB_AGE_TBD(false, null, 17),
    PEGI_PARENTAL_GUIDANCE(true, Integer.valueOf(R.string.iarc_age_rating_display_name_pegi_parental_guidance), 0),
    PEGI_12(true, Integer.valueOf(R.string.iarc_age_rating_display_name_pegi_12), 12),
    PEGI_16(true, Integer.valueOf(R.string.iarc_age_rating_display_name_pegi_16), 16),
    PEGI_18(true, Integer.valueOf(R.string.iarc_age_rating_display_name_pegi_18), 18),
    PEGI_3(true, Integer.valueOf(R.string.iarc_age_rating_display_name_pegi_3), 3),
    PEGI_7(true, Integer.valueOf(R.string.iarc_age_rating_display_name_pegi_7), 7),
    PEGI_AGE_16P(true, Integer.valueOf(R.string.iarc_age_rating_display_name_pegi_16p), 16),
    PEGI_AGE_18P(true, Integer.valueOf(R.string.iarc_age_rating_display_name_pegi_18p), 18),
    PEGI_AGE_3P(true, Integer.valueOf(R.string.iarc_age_rating_display_name_pegi_3p), 3),
    PEGI_AGE_7P(true, Integer.valueOf(R.string.iarc_age_rating_display_name_pegi_7p), 7),
    PEGI_AGE_12P(true, Integer.valueOf(R.string.iarc_age_rating_display_name_pegi_12p), 12),
    PEGI_AGE_TBD(false, null, 21),
    ACB_G(true, Integer.valueOf(R.string.iarc_age_rating_display_name_acb_g), 0),
    ACB_M(true, Integer.valueOf(R.string.iarc_age_rating_display_name_acb_m), 15),
    ACB_MA(true, Integer.valueOf(R.string.iarc_age_rating_display_name_acb_ma), 15),
    ACB_PG(true, Integer.valueOf(R.string.iarc_age_rating_display_name_acb_pg), 0),
    ACB_R(true, Integer.valueOf(R.string.iarc_age_rating_display_name_acb_r), 18),
    ACB_REFUSED(false, null, 21),
    ACB_AGE_CHECK(false, null, 21),
    ACB_AGE_TBD(false, null, 21),
    ACB_NOT_APPLICABLE(true, null, 0),
    CLASSIND_10(true, Integer.valueOf(R.string.iarc_age_rating_display_name_classind_10), 10),
    CLASSIND_12(true, Integer.valueOf(R.string.iarc_age_rating_display_name_classind_12), 12),
    CLASSIND_14(true, Integer.valueOf(R.string.iarc_age_rating_display_name_classind_14), 14),
    CLASSIND_16(true, Integer.valueOf(R.string.iarc_age_rating_display_name_classind_16), 16),
    CLASSIND_18(true, Integer.valueOf(R.string.iarc_age_rating_display_name_classind_18), 18),
    CLASSIND_AGE_TBD(false, null, 12),
    CLASSIND_AGE_UNRATED(false, null, 21),
    CLASSIND_LIVRE(false, null, 0),
    GENERIC_12(true, Integer.valueOf(R.string.iarc_age_rating_display_name_generic_12), 12),
    GENERIC_16(true, Integer.valueOf(R.string.iarc_age_rating_display_name_generic_16), 16),
    GENERIC_18(true, Integer.valueOf(R.string.iarc_age_rating_display_name_generic_18), 18),
    GENERIC_3(true, Integer.valueOf(R.string.iarc_age_rating_display_name_generic_3), 3),
    GENERIC_7(true, Integer.valueOf(R.string.iarc_age_rating_display_name_generic_7), 7),
    GENERIC_AGE_TBD(false, null, 21),
    GRAC_ALL(true, Integer.valueOf(R.string.iarc_age_rating_display_name_grac_all), 0),
    GRAC_12(true, Integer.valueOf(R.string.iarc_age_rating_display_name_grac_12), 12),
    GRAC_15(true, Integer.valueOf(R.string.iarc_age_rating_display_name_grac_15), 15),
    GRAC_18(true, Integer.valueOf(R.string.iarc_age_rating_display_name_grac_18), 18),
    GRAC_AGE_TBD(false, null, 21),
    GRAC_AGE_UNRATED(false, null, 21),
    GRAC_NA(false, null, 21),
    GRAC_RC(false, null, 21),
    RUSSIA_0(true, Integer.valueOf(R.string.iarc_age_rating_display_name_russia_0), 0),
    RUSSIA_12(true, Integer.valueOf(R.string.iarc_age_rating_display_name_russia_12), 12),
    RUSSIA_16(true, Integer.valueOf(R.string.iarc_age_rating_display_name_russia_16), 16),
    RUSSIA_18(true, Integer.valueOf(R.string.iarc_age_rating_display_name_russia_18), 18),
    RUSSIA_6(true, Integer.valueOf(R.string.iarc_age_rating_display_name_russia_6), 6),
    RUSSIA_AGE_TBD(false, null, 21),
    RUSSIA_AGE_UNRATED(false, null, 21),
    RUSSIA_RC(false, null, 21),
    USK_0(true, Integer.valueOf(R.string.iarc_age_rating_display_name_usk_0), 0),
    USK_6(true, Integer.valueOf(R.string.iarc_age_rating_display_name_usk_6), 6),
    USK_12(true, Integer.valueOf(R.string.iarc_age_rating_display_name_usk_12), 12),
    USK_16(true, Integer.valueOf(R.string.iarc_age_rating_display_name_usk_16), 16),
    USK_18(true, Integer.valueOf(R.string.iarc_age_rating_display_name_usk_18), 18),
    USK_AGE_RP(false, null, 21),
    USK_AGE_TBD(false, null, 21),
    USK_REFUSED(false, null, 21),
    UNKNOWN(false, Integer.valueOf(R.string.iarc_age_rating_display_name_unknown), 21);


    @Nullable
    private final Integer mDisplayNameId;
    private final boolean mIsDropdownOption;
    private final int mListPriority;

    IARCAgeRatingType(boolean z, @Nullable Integer num, int i) {
        this.mIsDropdownOption = z;
        this.mDisplayNameId = num;
        this.mListPriority = i;
    }

    public boolean isDropdownOption() {
        return this.mIsDropdownOption;
    }

    @Nullable
    public Integer getDisplayNameId() {
        return this.mDisplayNameId;
    }

    public int getListPriority() {
        return this.mListPriority;
    }
}
