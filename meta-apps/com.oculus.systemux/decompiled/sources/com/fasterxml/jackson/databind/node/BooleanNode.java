package com.fasterxml.jackson.databind.node;

import com.oculus.panelapp.profile.SocialBundleConstants;

/* loaded from: classes.dex */
public final class BooleanNode extends ValueNode {
    private final boolean _value;
    public static final BooleanNode TRUE = new BooleanNode(true);
    public static final BooleanNode FALSE = new BooleanNode(false);

    private BooleanNode(boolean z) {
        this._value = z;
    }

    public static BooleanNode getTrue() {
        return TRUE;
    }

    public static BooleanNode getFalse() {
        return FALSE;
    }

    @Override // com.fasterxml.jackson.databind.JsonNode
    public String asText() {
        return this._value ? SocialBundleConstants.FB_UPSELL_MUST_INTERACT : "false";
    }

    public boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        return obj != null && obj.getClass() == getClass() && this._value == ((BooleanNode) obj)._value;
    }
}
