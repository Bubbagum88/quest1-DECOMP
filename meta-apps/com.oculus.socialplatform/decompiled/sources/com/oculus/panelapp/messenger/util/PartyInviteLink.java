package com.oculus.panelapp.messenger.util;

import android.net.Uri;
import java.util.Optional;
import java.util.regex.Pattern;
import kotlin.AnonymousClass001;

/* loaded from: classes2.dex */
public class PartyInviteLink {
    public static final String NONCE_PARAM_NAME = "link_id";
    public final Optional<String> mNonce;
    public final String mPartyId;
    public static final String PARTY_INVITE_PATTERN = "^https://www.oculus.com/vr/[0-9]*/\\?[-a-zA-Z0-9+&@#/%?=_]*notation=party_invite[-a-zA-Z0-9+&@#/%?=_]*$";
    public static final Pattern PARTY_INVITE_LINK_PATTERN = Pattern.compile(PARTY_INVITE_PATTERN);

    public static boolean validate(String str) {
        return PARTY_INVITE_LINK_PATTERN.matcher(str).find();
    }

    public String getPartyId() {
        return this.mPartyId;
    }

    public Optional<String> getPartyNonce() {
        return this.mNonce;
    }

    public PartyInviteLink(String str, Optional<String> optional) {
        this.mPartyId = str;
        this.mNonce = optional;
    }

    public static PartyInviteLink fromString(String str) {
        if (!validate(str)) {
            return null;
        }
        Uri parse = Uri.parse(str);
        return new PartyInviteLink(AnonymousClass001.A0e(parse.getPathSegments(), 1), Optional.ofNullable(parse.getQueryParameter(NONCE_PARAM_NAME)));
    }
}
