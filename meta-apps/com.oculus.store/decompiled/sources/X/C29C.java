package X;

import android.net.Uri;
import com.facebook.quicklog.MarkerEditor;
import java.util.Map;

/* renamed from: X.29C, reason: invalid class name */
/* loaded from: classes.dex */
public final class C29C {
    public static final C29C A00 = new C29C();

    public static final Object A00(C2A2 c2a2, String str) {
        Object obj;
        Map<String, ? extends Object> map = c2a2.A08;
        if (map != null && (obj = map.get(str)) != null) {
            return obj;
        }
        Map<String, ? extends Object> map2 = c2a2.A09;
        if (map2 != null) {
            return map2.get(str);
        }
        return null;
    }

    public static final String A01(C2A2 c2a2) {
        Map<String, ? extends Object> map;
        Object obj;
        String string;
        return (c2a2 == null || (map = c2a2.A08) == null || (obj = map.get("origin")) == null || (string = obj.toString()) == null) ? "memory_bitmap" : string;
    }

    public static final void A02(C2HQ c2hq, C1CI c1ci) {
        boolean z;
        C12060fs.A0P(c1ci, 0);
        MarkerEditor markerEditor = c1ci.A00;
        markerEditor.annotate("schema_ver", 113);
        if (c2hq.A08 == C1VU.A00) {
            synchronized (C2BM.class) {
                synchronized (C2AU.class) {
                    z = C2AU.A00 != null;
                }
            }
            if (z) {
                synchronized (C2BM.class) {
                    C2AU.A01.A6C();
                }
            }
        }
        markerEditor.annotate("vito_cfg_sf", false);
        markerEditor.annotate("vito_cfg_fallback", false);
    }

    public static final void A03(C2HQ c2hq, C1CI c1ci) {
        C2CZ c2cz;
        C12060fs.A0P(c1ci, 0);
        Object obj = c2hq.A0B;
        if (!(obj instanceof C2CZ) || (c2cz = (C2CZ) obj) == null) {
            return;
        }
        int width = c2cz.getWidth();
        MarkerEditor markerEditor = c1ci.A00;
        markerEditor.annotate("imageWidth", width);
        markerEditor.annotate("imageHeight", c2cz.getHeight());
    }

    public static final void A04(C1CI c1ci, String str, String str2, String str3, String str4, String[] strArr) {
        MarkerEditor markerEditor = c1ci.A00;
        markerEditor.annotate("callingClassName", str);
        if (strArr != null) {
            markerEditor.annotate("rootContextName", str3);
            markerEditor.annotate("contextChain", strArr);
            markerEditor.annotate("contextChainExtras", str2);
            if (str4 != null) {
                markerEditor.annotate("contentId", str4);
            }
        }
    }

    public final Uri A05(C2A2 c2a2) {
        Uri uri;
        Map<String, ? extends Object> map = c2a2.A08;
        Object obj = (map == null && (map = c2a2.A09) == null) ? null : map.get("uri_source");
        if (!(obj instanceof Uri) || (uri = (Uri) obj) == null) {
            return null;
        }
        return uri;
    }

    public final void A06(C2A2 c2a2, C1CI c1ci) {
        String string;
        Map<String, ? extends Object> map = c2a2.A08;
        Map<String, ? extends Object> map2 = c2a2.A09;
        if (map != null) {
            map2 = map;
        } else if (map2 == null) {
            return;
        }
        Object obj = map2.get("started_as_prefetch");
        if (obj != null) {
            c1ci.A00.annotate("muxPrefetched", obj.toString());
        }
        Object obj2 = map2.get("multiplex_enc_cnt");
        if (obj2 != null) {
            c1ci.A00.annotate("muxEncodedCount", obj2.toString());
        }
        Object obj3 = map2.get("multiplex_bmp_cnt");
        if (obj3 != null) {
            c1ci.A00.annotate("muxBitmapCount", obj3.toString());
        }
        Object obj4 = map2.get("last_scan_num");
        if (obj4 != null && (string = obj4.toString()) != null && !"0".equals(string)) {
            c1ci.A00.annotate("lastScanNum", string);
        }
        Object obj5 = map2.get("failed_scan_num");
        if (obj5 != null) {
            c1ci.A00.annotate("failedScanNum", obj5.toString());
        }
        Object obj6 = map2.get("failed_scan_intermediate");
        if (obj6 != null) {
            c1ci.A00.annotate("failedScanIntermediate", obj6.toString());
        }
        Object obj7 = map2.get("first_failed_scan_num");
        if (obj7 != null) {
            c1ci.A00.annotate("firstFailedScanNum", obj7.toString());
        }
        Object obj8 = map2.get("failed_scan_count");
        if (obj8 != null) {
            c1ci.A00.annotate("failedScanCount", obj8.toString());
        }
        Object obj9 = map2.get("failed_scan_end_offset");
        if (obj9 != null) {
            c1ci.A00.annotate("failedScanEndOffset", obj9.toString());
        }
        Object obj10 = map2.get("failed_scan_error_class");
        if (obj10 != null) {
            c1ci.A00.annotate("failedScanErrorClass", obj10.toString());
        }
        Object obj11 = map2.get("target_scan");
        if (obj11 != null) {
            c1ci.A00.annotate("target-scan", obj11.toString());
        }
        if (map != null) {
            String strValueOf = String.valueOf(map.get("mp_resolution_code"));
            MarkerEditor markerEditor = c1ci.A00;
            markerEditor.annotate("mp_resolution_code", strValueOf);
            Object obj12 = map.get("mp_media_metadata");
            if (obj12 instanceof Map) {
                for (Map.Entry entry : ((Map) obj12).entrySet()) {
                    Object key = entry.getKey();
                    Object value = entry.getValue();
                    StringBuilder sb = new StringBuilder("mp_");
                    sb.append(key);
                    markerEditor.annotate(sb.toString(), String.valueOf(value));
                }
            }
        }
    }

    public final void A07(C2A2 c2a2, C1CI c1ci) {
        String host;
        Map<String, ? extends Object> map = c2a2.A08;
        String strValueOf = map != null ? String.valueOf(map.get("origin_sub")) : "shortcut";
        String strA01 = A01(c2a2);
        MarkerEditor markerEditor = c1ci.A00;
        markerEditor.annotate("origin", strA01);
        markerEditor.annotate("originSub", strValueOf);
        Uri uriA05 = A05(c2a2);
        if (uriA05 != null) {
            Uri uri = AbstractC19160uP.A00;
            if ("msys".equals(uriA05.getScheme()) && (host = uriA05.getHost()) != null && host.endsWith(".tam-attachment")) {
                if ((host.equals("com.facebook.orca.tam-attachment") || host.equals("com.facebook.wakizashi.tam-attachment") || host.equals("com.facebook.katana.tam-attachment")) && "true".equals(uriA05.getQueryParameter("is_decouple_tam"))) {
                    markerEditor.annotate("is_decouple_tam", true);
                }
            }
        }
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    public final void A08(C2A2 c2a2, C1CI c1ci) {
        String str;
        boolean zBooleanValue;
        String str2;
        if (c2a2 != null) {
            A06(c2a2, c1ci);
            Map<String, ? extends Object> map = c2a2.A07;
            if (map != null) {
                for (Map.Entry<String, ? extends Object> entry : map.entrySet()) {
                    String key = entry.getKey();
                    Object value = entry.getValue();
                    switch (key.hashCode()) {
                        case -1066938147:
                            if (key.equals("fb_type")) {
                                str = "fb-type";
                                c1ci.A00.annotate(str, value.toString());
                                break;
                            } else {
                                break;
                            }
                        case -900774058:
                            if (key.equals("media_id")) {
                                str = "media-id";
                                c1ci.A00.annotate(str, value.toString());
                                break;
                            } else {
                                break;
                            }
                        case -732121899:
                            if (!key.equals("is_carousel") || !(value instanceof Boolean)) {
                                break;
                            } else {
                                zBooleanValue = ((Boolean) value).booleanValue();
                                str2 = "is-carousel";
                                c1ci.A00.annotate(str2, zBooleanValue);
                                break;
                            }
                            break;
                        case -553259998:
                            if (key.equals("cache_key")) {
                                str = "cache-key";
                                c1ci.A00.annotate(str, value.toString());
                                break;
                            } else {
                                break;
                            }
                        case -275128216:
                            if (key.equals("bandwidth_kbps")) {
                                str = "bandwidth-kbps";
                                c1ci.A00.annotate(str, value.toString());
                                break;
                            } else {
                                break;
                            }
                        case 92655287:
                            if (key.equals("ad_id")) {
                                str = "ad-id";
                                c1ci.A00.annotate(str, value.toString());
                                break;
                            } else {
                                break;
                            }
                        case 100490072:
                            if (!key.equals("is_ad") || !(value instanceof Boolean)) {
                                break;
                            } else {
                                zBooleanValue = ((Boolean) value).booleanValue();
                                str2 = "is-ad";
                                c1ci.A00.annotate(str2, zBooleanValue);
                                break;
                            }
                            break;
                        case 267178110:
                            if (key.equals("everstore_object_type")) {
                                str = "everstore-object-type";
                                c1ci.A00.annotate(str, value.toString());
                                break;
                            } else {
                                break;
                            }
                        case 379539986:
                            if (key.equals("cdn_content_type")) {
                                str = "cdn-content-type";
                                c1ci.A00.annotate(str, value.toString());
                                break;
                            } else {
                                break;
                            }
                        case 831846208:
                            if (key.equals("content_type")) {
                                str = "content-type";
                                c1ci.A00.annotate(str, value.toString());
                                break;
                            } else {
                                break;
                            }
                        case 1158370304:
                            if (key.equals("disk_cache_key")) {
                                str = "disk-cache-key";
                                c1ci.A00.annotate(str, value.toString());
                                break;
                            } else {
                                break;
                            }
                        case 1706771800:
                            if (key.equals("component_tag")) {
                                str = "tag";
                                c1ci.A00.annotate(str, value.toString());
                                break;
                            } else {
                                break;
                            }
                    }
                }
            }
        }
    }

    public final boolean A09(C2A2 c2a2) {
        String host;
        Uri uriA05 = A05(c2a2);
        if (uriA05 != null && (host = uriA05.getHost()) != null) {
            Uri uri = AbstractC19160uP.A00;
            if (("content".equals(uriA05.getScheme()) || "msys".equals(uriA05.getScheme())) && host.endsWith(".tam-attachment") && (host.equals("com.facebook.orca.tam-attachment") || host.equals("com.facebook.wakizashi.tam-attachment") || host.equals("com.facebook.katana.tam-attachment"))) {
                return true;
            }
        }
        return false;
    }
}
