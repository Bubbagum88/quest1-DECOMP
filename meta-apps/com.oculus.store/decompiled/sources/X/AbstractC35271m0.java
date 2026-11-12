package X;

/* renamed from: X.1m0, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC35271m0<K, V> {
    public void A00(C35181lr<K, V> c35181lr) {
        AbstractC35211lu abstractC35211lu = (AbstractC35211lu) this;
        C35181lr<K, V> c35181lr2 = abstractC35211lu.A00;
        if (c35181lr2 == c35181lr && c35181lr == abstractC35211lu.A01) {
            c35181lr2 = null;
            abstractC35211lu.A01 = null;
            abstractC35211lu.A00 = null;
        }
        if (c35181lr2 == c35181lr) {
            c35181lr2 = abstractC35211lu instanceof C35251ly ? c35181lr2.A00 : c35181lr2.A01;
            abstractC35211lu.A00 = c35181lr2;
        }
        C35181lr<K, V> c35181lr3 = abstractC35211lu.A01;
        if (c35181lr3 == c35181lr) {
            abstractC35211lu.A01 = (c35181lr3 == c35181lr2 || c35181lr2 == null) ? null : abstractC35211lu instanceof C35251ly ? c35181lr3.A01 : c35181lr3.A00;
        }
    }
}
