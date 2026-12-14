package com.oculus.common.follow.util;

import android.text.TextUtils;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.follower.fragments.OculusParty;
import java.util.List;
import java.util.function.Function;
import java.util.function.Predicate;
import kotlin.AnonymousClass001;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OculusPartyUtil {

    public enum PartyMembership {
        INVITED,
        MEMBER,
        NONE
    }

    public static boolean isInvalidParty(@Nullable OculusParty oculusParty) {
        return oculusParty == null || TextUtils.isEmpty(oculusParty.getId());
    }

    public static boolean canUserJoinParty(@Nullable OculusParty oculusParty, String str) {
        return !isInvalidParty(oculusParty) && getUserPartyMembership(oculusParty, str) == PartyMembership.NONE;
    }

    public static List<String> extractListOfInvitedMemberIds(List<? extends OculusParty.InvitedUsers.Edges> list) {
        return AnonymousClass001.A0v(list.stream().filter(new Predicate() { // from class: com.oculus.common.follow.util.OculusPartyUtil$$ExternalSyntheticLambda2
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return AnonymousClass001.A1W(((OculusParty.InvitedUsers.Edges) obj).getNode());
            }
        }).map(new Function() { // from class: com.oculus.common.follow.util.OculusPartyUtil$$ExternalSyntheticLambda0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusParty.InvitedUsers.Edges) obj).getNode().getId();
            }
        }));
    }

    public static List<String> extractListOfPartMemberId(List<? extends OculusParty.PartyUsers.Edges> list) {
        return AnonymousClass001.A0v(list.stream().filter(new Predicate() { // from class: com.oculus.common.follow.util.OculusPartyUtil$$ExternalSyntheticLambda3
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return AnonymousClass001.A1W(((OculusParty.PartyUsers.Edges) obj).getNode());
            }
        }).map(new Function() { // from class: com.oculus.common.follow.util.OculusPartyUtil$$ExternalSyntheticLambda1
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusParty.PartyUsers.Edges) obj).getNode().getId();
            }
        }));
    }

    public static PartyMembership getUserPartyMembership(OculusParty oculusParty, String str) {
        return (oculusParty.getPartyUsers() == null || !extractListOfPartMemberId(oculusParty.getPartyUsers().getEdges()).contains(str)) ? (oculusParty.getInvitedUsers() == null || !extractListOfInvitedMemberIds(oculusParty.getInvitedUsers().getEdges()).contains(str)) ? PartyMembership.NONE : PartyMembership.INVITED : PartyMembership.MEMBER;
    }

    public static boolean isPartyFull(OculusParty oculusParty) {
        return oculusParty.getPartyUsers() != null && oculusParty.getMaxSize() == oculusParty.getPartyUsers().getCount();
    }
}
