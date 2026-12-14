package com.oculus.panelapp.people.views;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import androidx.annotation.DrawableRes;
import androidx.annotation.Nullable;
import androidx.annotation.StringRes;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.socialplatform.R;
import kotlin.C1Gf;

/* JADX WARN: Enum visitor error
jadx.core.utils.exceptions.JadxRuntimeException: Init of enum field 'FIND_FRIENDS' uses external variables
	at jadx.core.dex.visitors.EnumVisitor.createEnumFieldByConstructor(EnumVisitor.java:451)
	at jadx.core.dex.visitors.EnumVisitor.processEnumFieldByRegister(EnumVisitor.java:395)
	at jadx.core.dex.visitors.EnumVisitor.extractEnumFieldsFromFilledArray(EnumVisitor.java:324)
	at jadx.core.dex.visitors.EnumVisitor.extractEnumFieldsFromInsn(EnumVisitor.java:262)
	at jadx.core.dex.visitors.EnumVisitor.convertToEnum(EnumVisitor.java:151)
	at jadx.core.dex.visitors.EnumVisitor.visit(EnumVisitor.java:100)
 */
/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PeopleUpsellAdapterItemType {
    public static final /* synthetic */ PeopleUpsellAdapterItemType[] $VALUES;
    public static final PeopleUpsellAdapterItemType CREATE_PARTY;
    public static final PeopleUpsellAdapterItemType FIND_FRIENDS;
    public static final PeopleUpsellAdapterItemType FIND_PEOPLE;
    public final Integer mTitleStringID;
    public final Integer mUpsellIconID;

    public static PeopleUpsellAdapterItemType valueOf(String str) {
        return (PeopleUpsellAdapterItemType) Enum.valueOf(PeopleUpsellAdapterItemType.class, str);
    }

    public static PeopleUpsellAdapterItemType[] values() {
        return (PeopleUpsellAdapterItemType[]) $VALUES.clone();
    }

    @Nullable
    public Drawable getActionIcon(Context context) {
        return context.getDrawable(this.mUpsellIconID.intValue());
    }

    public String getTitleString(Resources resources) {
        return C1Gf.A0J(resources, this.mTitleStringID);
    }

    static {
        PeopleUpsellAdapterItemType peopleUpsellAdapterItemType = new PeopleUpsellAdapterItemType("CREATE_PARTY", 0, Integer.valueOf(R.string.people_tablet_start_party_upsell), Integer.valueOf(R.drawable.people_tablet_upsell_icon_start_party));
        CREATE_PARTY = peopleUpsellAdapterItemType;
        Integer valueOf = Integer.valueOf(R.string.people_tablet_find_friends_upsell);
        Integer valueOf2 = Integer.valueOf(R.drawable.people_tablet_upsell_icon_find_friends);
        PeopleUpsellAdapterItemType peopleUpsellAdapterItemType2 = new PeopleUpsellAdapterItemType("FIND_FRIENDS", 1, valueOf, valueOf2);
        FIND_FRIENDS = peopleUpsellAdapterItemType2;
        PeopleUpsellAdapterItemType peopleUpsellAdapterItemType3 = new PeopleUpsellAdapterItemType("FIND_PEOPLE", 2, Integer.valueOf(R.string.people_tablet_find_people_upsell), valueOf2);
        FIND_PEOPLE = peopleUpsellAdapterItemType3;
        $VALUES = new PeopleUpsellAdapterItemType[]{peopleUpsellAdapterItemType, peopleUpsellAdapterItemType2, peopleUpsellAdapterItemType3};
    }

    public PeopleUpsellAdapterItemType(@StringRes String str, @DrawableRes int i, Integer num, Integer num2) {
        this.mTitleStringID = num;
        this.mUpsellIconID = num2;
    }
}
