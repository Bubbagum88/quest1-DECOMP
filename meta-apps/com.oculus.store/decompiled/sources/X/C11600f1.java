package X;

import java.util.Collection;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.Map;

/* renamed from: X.0f1, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C11600f1 {
    public final Map<String, C11700fC> A00 = new LinkedHashMap();

    public final C11690fB A00(String str) {
        C11700fC c11700fC = this.A00.get(str);
        if (c11700fC == null) {
            throw AnonymousClass001.A0W();
        }
        C11690fB c11690fBPeek = c11700fC.A01.peek();
        C12060fs.A0L(c11690fBPeek);
        return c11690fBPeek;
    }

    public final Integer A01(C11590f0 c11590f0, String str) {
        C12060fs.A0P(str, 0);
        C11700fC c11700fC = this.A00.get(str);
        if (c11700fC != null) {
            Iterator<C11690fB> it = c11700fC.A01.iterator();
            while (it.hasNext()) {
                C11690fB next = it.next();
                if (next.A01.getId() == c11590f0.getId()) {
                    return next.A00;
                }
            }
        }
        return C1VU.A0C;
    }

    public final String A02(String str) {
        C12060fs.A0P(str, 0);
        StringBuilder sbA0l = AnonymousClass000.A0l();
        C11700fC c11700fC = this.A00.get(str);
        if (c11700fC != null) {
            Iterator<C11690fB> it = c11700fC.A01.iterator();
            while (it.hasNext()) {
                C11690fB next = it.next();
                sbA0l.append(AbstractC10410d4.A0W("{ id: ", ", state: ", next.A00.intValue() != 0 ? "DETACHED" : "ATTACHED", " }, ", next.A01.getId()));
            }
        }
        return AnonymousClass002.A0s(AnonymousClass000.A0n(sbA0l, "["));
    }

    public final void A03(C11590f0 c11590f0, Integer num, String str) {
        C11700fC c11700fC = this.A00.get(str);
        if (c11700fC == null) {
            throw AnonymousClass001.A0W();
        }
        Iterator<C11690fB> it = c11700fC.A01.iterator();
        while (it.hasNext()) {
            C11690fB next = it.next();
            if (next.A01.getId() == c11590f0.getId()) {
                next.A00 = num;
                return;
            }
        }
    }

    public final void A04(C11590f0 c11590f0, String str) {
        C0O9 videoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer = c11590f0.getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer();
        Map<String, C11700fC> map = this.A00;
        C11700fC c11700fC = map.get(str);
        if (c11700fC == null) {
            c11700fC = new C11700fC(videoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer);
            map.put(str, c11700fC);
        }
        c11700fC.A01.push(new C11690fB(c11590f0, C1VU.A00));
    }

    public final boolean A05(C0O9 c0o9) {
        C12060fs.A0P(c0o9, 0);
        Collection<C11700fC> collectionValues = this.A00.values();
        if (collectionValues == null || !collectionValues.isEmpty()) {
            Iterator<C11700fC> it = collectionValues.iterator();
            while (it.hasNext()) {
                if (it.next().A00.equals(c0o9)) {
                    return true;
                }
            }
        }
        return false;
    }

    public final boolean A06(String str) {
        C12060fs.A0P(str, 0);
        C11700fC c11700fC = this.A00.get(str);
        if (c11700fC != null) {
            return c11700fC.A01.isEmpty();
        }
        return true;
    }
}
