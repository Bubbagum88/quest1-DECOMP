package com.facebook.secure.switchoff;

import java.util.Map;
import java.util.regex.Pattern;

/* loaded from: classes.dex */
public class DeeplinkConfig {
    public final Map<String, Pattern> deeplinkWhitelist;
    public final boolean enforceSchemeAndAuthorityWhitelist;
    public final boolean enforceSchemeWhitelist;

    public DeeplinkConfig(boolean z, boolean z2, Map<String, Pattern> map) {
        this.enforceSchemeWhitelist = z;
        this.enforceSchemeAndAuthorityWhitelist = z2;
        this.deeplinkWhitelist = map;
    }
}
