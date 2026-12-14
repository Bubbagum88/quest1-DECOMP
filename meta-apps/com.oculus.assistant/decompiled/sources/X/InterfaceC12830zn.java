package X;

import com.facebook.assistant.oacr.OacrConstants;

/* renamed from: X.0zn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public interface InterfaceC12830zn {
    public static final C12790zi[] A00 = {new C12790zi("manual_composite_key", "TEXT", null, null, null, null, null, false, true, false, false, false), new C12790zi("user_id", "TEXT", null, null, null, null, null, false, false, false, false, false), new C12790zi("persona_id", "TEXT", null, null, null, null, null, false, false, false, false, false), new C12790zi("locale_id", "TEXT", null, null, null, null, null, false, false, false, false, false), new C12790zi("manual_composite_foreign_key", "TEXT", null, "personas", "manual_composite_key", "NO ACTION", "CASCADE", false, false, false, false, false)};
    public static final C12910zv[] A01 = {new C12910zv(new String[]{"user_id"}, new String[]{OacrConstants.AUTO_SPEECH_DOMAIN}, false), new C12910zv(new String[]{"user_id", "locale_id"}, new String[]{OacrConstants.AUTO_SPEECH_DOMAIN, OacrConstants.AUTO_SPEECH_DOMAIN}, false), new C12910zv(new String[]{"manual_composite_foreign_key"}, new String[]{OacrConstants.AUTO_SPEECH_DOMAIN}, false)};
}
