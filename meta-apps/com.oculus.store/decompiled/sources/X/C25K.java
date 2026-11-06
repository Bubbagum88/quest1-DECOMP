package X;

import android.content.Context;
import android.os.PersistableBundle;
import android.util.Log;
import com.facebook.common.dextricks.StringTreeSet;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import com.horcrux.svg.RenderableViewManager;
import com.horcrux.svg.SvgViewManager;
import com.oculus.os.AnalyticsEvent;
import java.io.File;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.25K, reason: invalid class name */
/* loaded from: classes.dex */
public final class C25K implements InterfaceC17660rC {
    public final int $t;
    public final Object A00;

    /* JADX WARN: Multi-variable type inference failed */
    public C25K(Object obj, T t) {
        this.$t = t;
        this.A00 = obj;
    }

    /* JADX WARN: Type inference failed for: r0v10, types: [T, X.1Z9] */
    /* JADX WARN: Type inference failed for: r0v13, types: [T, X.10O] */
    /* JADX WARN: Type inference failed for: r0v16, types: [T, X.0sK] */
    /* JADX WARN: Type inference failed for: r0v19, types: [T, X.1YS] */
    /* JADX WARN: Type inference failed for: r0v2, types: [T, java.lang.Object] */
    /* JADX WARN: Type inference failed for: r0v23, types: [T, X.1Z5] */
    /* JADX WARN: Type inference failed for: r0v24, types: [T, X.0tj] */
    /* JADX WARN: Type inference failed for: r0v25, types: [T, com.horcrux.svg.RenderableViewManager$ImageViewManager] */
    /* JADX WARN: Type inference failed for: r0v26, types: [T, com.horcrux.svg.RenderableViewManager$ClipPathViewManager] */
    /* JADX WARN: Type inference failed for: r0v27, types: [T, com.horcrux.svg.RenderableViewManager$DefsViewManager] */
    /* JADX WARN: Type inference failed for: r0v28, types: [T, com.horcrux.svg.RenderableViewManager$UseViewManager] */
    /* JADX WARN: Type inference failed for: r0v29, types: [T, com.horcrux.svg.RenderableViewManager$SymbolManager] */
    /* JADX WARN: Type inference failed for: r0v30, types: [T, com.horcrux.svg.RenderableViewManager$LinearGradientManager] */
    /* JADX WARN: Type inference failed for: r0v31, types: [T, com.horcrux.svg.RenderableViewManager$RadialGradientManager] */
    /* JADX WARN: Type inference failed for: r0v32, types: [T, com.horcrux.svg.RenderableViewManager$PatternManager] */
    /* JADX WARN: Type inference failed for: r0v33, types: [T, com.horcrux.svg.RenderableViewManager$MaskManager] */
    /* JADX WARN: Type inference failed for: r0v34, types: [T, com.horcrux.svg.RenderableViewManager$ForeignObjectManager] */
    /* JADX WARN: Type inference failed for: r0v35, types: [T, com.horcrux.svg.RenderableViewManager$GroupViewManager] */
    /* JADX WARN: Type inference failed for: r0v36, types: [T, com.horcrux.svg.RenderableViewManager$MarkerManager] */
    /* JADX WARN: Type inference failed for: r0v37, types: [T, com.horcrux.svg.SvgViewManager] */
    /* JADX WARN: Type inference failed for: r0v38, types: [T, com.horcrux.svg.RenderableViewManager$PathViewManager] */
    /* JADX WARN: Type inference failed for: r0v39, types: [T, com.horcrux.svg.RenderableViewManager$CircleViewManager] */
    /* JADX WARN: Type inference failed for: r0v40, types: [T, com.horcrux.svg.RenderableViewManager$EllipseViewManager] */
    /* JADX WARN: Type inference failed for: r0v41, types: [T, com.horcrux.svg.RenderableViewManager$LineViewManager] */
    /* JADX WARN: Type inference failed for: r0v42, types: [T, com.horcrux.svg.RenderableViewManager$RectViewManager] */
    /* JADX WARN: Type inference failed for: r0v43, types: [T, com.horcrux.svg.RenderableViewManager$TextViewManager] */
    /* JADX WARN: Type inference failed for: r0v44, types: [T, com.horcrux.svg.RenderableViewManager$TSpanViewManager] */
    /* JADX WARN: Type inference failed for: r0v45, types: [T, com.horcrux.svg.RenderableViewManager$TextPathViewManager] */
    /* JADX WARN: Type inference failed for: r0v47, types: [T, X.0tj] */
    /* JADX WARN: Type inference failed for: r0v48, types: [T, X.0tj, X.0tk] */
    /* JADX WARN: Type inference failed for: r0v51, types: [T, java.lang.Object] */
    /* JADX WARN: Type inference failed for: r0v6, types: [T, java.io.File] */
    /* JADX WARN: Type inference failed for: r0v7, types: [T, java.lang.Object] */
    @Override // X.InterfaceC17660rC
    public final /* bridge */ /* synthetic */ T get() {
        switch (this.$t) {
            case 0:
                return C1Dc.A00(C24711Do.A00(), AbstractC220410t.A0E);
            case 1:
                Context context = ((C230315l) this.A00).A02;
                String strA00 = AbstractC231115v.A00();
                if (strA00 == null) {
                    strA00 = "default";
                }
                return new File(context.getDir("light_prefs", 0), strA00);
            case 2:
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
            case 11:
                return this.A00;
            case 3:
                return ((C27481Tx) this.A00).A05;
            case 4:
                return ((C27481Tx) this.A00).A02;
            case 5:
                return ((C27481Tx) this.A00).A07;
            case 7:
                return ((C27481Tx) this.A00).A06;
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                return null;
            case 9:
                return ((C27481Tx) this.A00).A01;
            case 10:
                return new C18760tj((Context) this.A00);
            case 12:
                return new RenderableViewManager.ImageViewManager();
            case 13:
                return new RenderableViewManager.ClipPathViewManager();
            case 14:
                return new RenderableViewManager.DefsViewManager();
            case 15:
                return new RenderableViewManager.UseViewManager();
            case StringTreeSet.FLAG_NONTERMINAL /* 16 */:
                return new RenderableViewManager.SymbolManager();
            case 17:
                return new RenderableViewManager.LinearGradientManager();
            case 18:
                return new RenderableViewManager.RadialGradientManager();
            case 19:
                return new RenderableViewManager.PatternManager();
            case 20:
                return new RenderableViewManager.MaskManager();
            case 21:
                return new RenderableViewManager.ForeignObjectManager();
            case 22:
                return new RenderableViewManager.GroupViewManager();
            case 23:
                return new RenderableViewManager.MarkerManager();
            case 24:
                return new SvgViewManager();
            case 25:
                return new RenderableViewManager.PathViewManager();
            case 26:
                return new RenderableViewManager.CircleViewManager();
            case 27:
                return new RenderableViewManager.EllipseViewManager();
            case 28:
                return new RenderableViewManager.LineViewManager();
            case 29:
                return new RenderableViewManager.RectViewManager();
            case 30:
                return new RenderableViewManager.TextViewManager();
            case InbandTelemetryBweEstimate.PRIME /* 31 */:
                return new RenderableViewManager.TSpanViewManager();
            case StringTreeSet.SINGLE_SYMBOL_MIN_VALUE /* 32 */:
                return new RenderableViewManager.TextPathViewManager();
            case 33:
                C13I c13i = (C13I) C24621Dd.A00(C24711Do.A00(), AbstractC220410t.A0n);
                final Context context2 = (Context) this.A00;
                ?? r0 = c13i.A00;
                if (r0 != 0) {
                    return r0;
                }
                ?? r02 = new C18760tj(context2) { // from class: X.0tk
                    public final C18740th A00 = (C18740th) C24621Dd.A00(C24711Do.A00(), AbstractC220410t.A0j);

                    @Override // X.C18760tj
                    public final AnalyticsEvent A00(C1ZC c1zc, AbstractC18780tl abstractC18780tl) throws JSONException {
                        C12060fs.A0P(c1zc, 0);
                        JSONObject jSONObject = (JSONObject) AbstractC28181Ya.A00(new C17720rI(), c1zc);
                        if (jSONObject != null) {
                            try {
                                jSONObject.getInt("marker_id");
                            } catch (JSONException e) {
                                Log.w("OculusInitClientLogger", "Failed to get marker_id from json", e);
                            }
                            AnalyticsEvent analyticsEvent = new AnalyticsEvent("perf");
                            if (AbstractC28181Ya.A00(new C15390ma(analyticsEvent), c1zc) != null) {
                                PersistableBundle extras = analyticsEvent.getExtras();
                                C12060fs.A0L(extras);
                                try {
                                    extras.getInt("marker_id");
                                    return analyticsEvent;
                                } catch (JSONException e2) {
                                    Log.w("OculusInitClientLogger", "Failed to get marker_id from json", e2);
                                    return analyticsEvent;
                                }
                            }
                        }
                        return null;
                    }

                    @Override // X.C18760tj
                    public final AnalyticsEvent A01(C1ZC c1zc, AbstractC18780tl abstractC18780tl) throws JSONException {
                        C12060fs.A0P(c1zc, 0);
                        AnalyticsEvent analyticsEvent = null;
                        JSONObject jSONObject = (JSONObject) AbstractC28181Ya.A00(new C17720rI(), c1zc);
                        if (jSONObject != null) {
                            try {
                                jSONObject.getInt("marker_id");
                            } catch (JSONException e) {
                                Log.w("OculusInitClientLogger", "Failed to get marker_id from json", e);
                            }
                            analyticsEvent = new AnalyticsEvent("perf_utl");
                            analyticsEvent.setExtra("perf_payload_json", jSONObject.toString());
                            if (abstractC18780tl != null) {
                                throw AnonymousClass000.A0a("getFbEntAppId");
                            }
                        }
                        return analyticsEvent;
                    }

                    @Override // X.C18760tj
                    public final void A03(AnalyticsEvent analyticsEvent) {
                        C12060fs.A0P(analyticsEvent, 0);
                        this.A00.A00(analyticsEvent);
                    }
                };
                c13i.A00 = r02;
                return r02;
            default:
                return ((C1Hd) this.A00).ABD();
        }
    }

    public C25K(C1Hd c1Hd) {
        this.$t = 34;
        C12060fs.A0P(c1Hd, 0);
        this.A00 = c1Hd;
    }
}
