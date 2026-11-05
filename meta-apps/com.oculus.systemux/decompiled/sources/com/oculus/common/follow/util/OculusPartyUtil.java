package com.oculus.common.follow.util;

import android.text.TextUtils;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.follower.fragments.OculusParty;
import java.util.List;
import java.util.function.Function;
import java.util.function.Predicate;
import java.util.stream.Collectors;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OculusPartyUtil {

    public enum PartyMembership {
        INVITED,
        MEMBER,
        NONE
    }

    public static boolean isPartyFull(OculusParty oculusParty) {
        return oculusParty.getPartyUsers() != null && oculusParty.getMaxSize() == oculusParty.getPartyUsers().getCount();
    }

    public static boolean isInvalidParty(@Nullable OculusParty oculusParty) {
        return oculusParty == null || TextUtils.isEmpty(oculusParty.getId());
    }

    public static PartyMembership getUserPartyMembership(OculusParty oculusParty, String str) {
        if (oculusParty.getPartyUsers() != null && extractListOfPartMemberId(oculusParty.getPartyUsers().getEdges()).contains(str)) {
            return PartyMembership.MEMBER;
        }
        if (oculusParty.getInvitedUsers() != null && extractListOfInvitedMemberIds(oculusParty.getInvitedUsers().getEdges()).contains(str)) {
            return PartyMembership.INVITED;
        }
        return PartyMembership.NONE;
    }

    public static boolean canUserJoinParty(@Nullable OculusParty oculusParty, String str) {
        return !isInvalidParty(oculusParty) && getUserPartyMembership(oculusParty, str) == PartyMembership.NONE;
    }

    private static List<String> extractListOfPartMemberId(List<? extends OculusParty.PartyUsers.Edges> list) {
        return (List) list.stream().filter(new Predicate() { // from class: com.oculus.common.follow.util.-$$Lambda$OculusPartyUtil$tixfx15BoNAvyHSaU18ZQnR4B24
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return OculusPartyUtil.lambda$extractListOfPartMemberId$0((OculusParty.PartyUsers.Edges) obj);
            }
        }).map(new Function() { // from class: com.oculus.common.follow.util.-$$Lambda$OculusPartyUtil$15X6M6F7zORqvdjGjUINi4osAHQ
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusParty.PartyUsers.Edges) obj).getNode().getId();
            }
        }).collect(Collectors.toList());
    }

    static /* synthetic */ boolean lambda$extractListOfPartMemberId$0(OculusParty.PartyUsers.Edges edges) {
        return edges.getNode() != null;
    }

    private static List<String> extractListOfInvitedMemberIds(List<? extends OculusParty.InvitedUsers.Edges> list) {
        return (List) list.stream().filter(new Predicate() { // from class: com.oculus.common.follow.util.-$$Lambda$OculusPartyUtil$RqRSqHazGZ1zOMnJkg6eJuU8beY
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return OculusPartyUtil.lambda$extractListOfInvitedMemberIds$2((OculusParty.InvitedUsers.Edges) obj);
            }
        }).map(new Function() { // from class: com.oculus.common.follow.util.-$$Lambda$OculusPartyUtil$ojI5L_HkX0BU1SXkUZnrE6GyJPs
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusParty.InvitedUsers.Edges) obj).getNode().getId();
            }
        }).collect(Collectors.toList());
    }

    static /* synthetic */ boolean lambda$extractListOfInvitedMemberIds$2(OculusParty.InvitedUsers.Edges edges) {
        return edges.getNode() != null;
    }
}
