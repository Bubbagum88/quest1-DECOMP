package androidx.core.text.util;

import X.AnonymousClass000;
import android.text.Spannable;
import android.text.method.LinkMovementMethod;
import android.text.style.URLSpan;
import android.text.util.Linkify;
import android.webkit.WebView;
import android.widget.TextView;
import java.io.UnsupportedEncodingException;
import java.net.URLEncoder;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Comparator;
import java.util.regex.Matcher;
import java.util.regex.Pattern;

/* loaded from: classes.dex */
public final class LinkifyCompat {
    public static final String[] EMPTY_STRING = new String[0];
    public static final Comparator COMPARATOR = new Comparator() { // from class: androidx.core.text.util.LinkifyCompat.1
        @Override // java.util.Comparator
        public int compare(LinkSpec linkSpec, LinkSpec linkSpec2) {
            int i;
            int i2;
            int i3 = linkSpec.start;
            int i4 = linkSpec2.start;
            if (i3 >= i4) {
                if (i3 > i4 || (i = linkSpec.end) < (i2 = linkSpec2.end)) {
                    return 1;
                }
                if (i <= i2) {
                    return 0;
                }
            }
            return -1;
        }
    };

    public class LinkSpec {
        public int end;
        public URLSpan frameworkAddedSpan;
        public int start;
        public String url;
    }

    /* JADX WARN: Code restructure failed: missing block: B:15:0x003f, code lost:
    
        return r1.toString();
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.String makeUrl(java.lang.String r9, java.lang.String[] r10, java.util.regex.Matcher r11, android.text.util.Linkify.TransformFilter r12) {
        /*
            r4 = r9
            if (r12 == 0) goto L7
            java.lang.String r4 = r12.transformUrl(r11, r9)
        L7:
            r6 = 0
            r2 = 0
        L9:
            int r0 = r10.length
            if (r2 >= r0) goto L43
            r5 = 1
            r7 = r10[r2]
            int r9 = r7.length()
            r8 = r6
            boolean r0 = r4.regionMatches(r5, r6, r7, r8, r9)
            if (r0 == 0) goto L40
            r7 = r10[r2]
            int r9 = r7.length()
            r5 = r6
            boolean r0 = r4.regionMatches(r5, r6, r7, r8, r9)
            if (r0 != 0) goto L3f
            java.lang.StringBuilder r1 = X.AnonymousClass001.A0z()
            r0 = r10[r2]
            r1.append(r0)
            int r0 = r0.length()
            java.lang.String r0 = r4.substring(r0)
            r1.append(r0)
        L3b:
            java.lang.String r4 = r1.toString()
        L3f:
            return r4
        L40:
            int r2 = r2 + 1
            goto L9
        L43:
            if (r0 <= 0) goto L3f
            java.lang.StringBuilder r1 = X.AnonymousClass001.A0z()
            r0 = r10[r6]
            r1.append(r0)
            r1.append(r4)
            goto L3b
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.core.text.util.LinkifyCompat.makeUrl(java.lang.String, java.lang.String[], java.util.regex.Matcher, android.text.util.Linkify$TransformFilter):java.lang.String");
    }

    public static void applyLink(String str, int i, int i2, Spannable spannable) {
        spannable.setSpan(new URLSpan(str), i, i2, 33);
    }

    public static void addLinkMovementMethod(TextView textView) {
        if ((textView.getMovementMethod() instanceof LinkMovementMethod) || !textView.getLinksClickable()) {
            return;
        }
        textView.setMovementMethod(LinkMovementMethod.getInstance());
    }

    public static boolean addLinks(Spannable spannable, int i) {
        return Linkify.addLinks(spannable, i);
    }

    public static String findAddress(String str) {
        return WebView.findAddress(str);
    }

    public static void gatherLinks(ArrayList arrayList, Spannable spannable, Pattern pattern, String[] strArr, Linkify.MatchFilter matchFilter, Linkify.TransformFilter transformFilter) {
        Matcher matcher = pattern.matcher(spannable);
        while (matcher.find()) {
            int start = matcher.start();
            int end = matcher.end();
            if (matchFilter == null || matchFilter.acceptMatch(spannable, start, end)) {
                LinkSpec linkSpec = new LinkSpec();
                linkSpec.url = makeUrl(matcher.group(0), strArr, matcher, transformFilter);
                linkSpec.start = start;
                linkSpec.end = end;
                arrayList.add(linkSpec);
            }
        }
    }

    public static void gatherMapLinks(ArrayList arrayList, Spannable spannable) {
        int indexOf;
        String obj = spannable.toString();
        int i = 0;
        while (true) {
            try {
                String findAddress = WebView.findAddress(obj);
                if (findAddress == null || (indexOf = obj.indexOf(findAddress)) < 0) {
                    return;
                }
                LinkSpec linkSpec = new LinkSpec();
                int length = findAddress.length() + indexOf;
                linkSpec.start = indexOf + i;
                i += length;
                linkSpec.end = i;
                obj = obj.substring(length);
                try {
                    linkSpec.url = AnonymousClass000.A0k(URLEncoder.encode(findAddress, "UTF-8"), AnonymousClass000.A0n("geo:0,0?q="));
                    arrayList.add(linkSpec);
                } catch (UnsupportedEncodingException unused) {
                }
            } catch (UnsupportedOperationException unused2) {
                return;
            }
        }
    }

    public static void pruneOverlaps(ArrayList arrayList, Spannable spannable) {
        int i;
        int i2 = 0;
        URLSpan[] uRLSpanArr = (URLSpan[]) spannable.getSpans(0, spannable.length(), URLSpan.class);
        for (int i3 = 0; i3 < uRLSpanArr.length; i3++) {
            LinkSpec linkSpec = new LinkSpec();
            URLSpan uRLSpan = uRLSpanArr[i3];
            linkSpec.frameworkAddedSpan = uRLSpan;
            linkSpec.start = spannable.getSpanStart(uRLSpan);
            linkSpec.end = spannable.getSpanEnd(uRLSpanArr[i3]);
            arrayList.add(linkSpec);
        }
        Collections.sort(arrayList, COMPARATOR);
        int size = arrayList.size();
        while (i2 < size - 1) {
            LinkSpec linkSpec2 = (LinkSpec) arrayList.get(i2);
            int i4 = i2 + 1;
            LinkSpec linkSpec3 = (LinkSpec) arrayList.get(i4);
            if (linkSpec2.start <= linkSpec3.start && linkSpec2.end > linkSpec3.start) {
                if (linkSpec3.end <= linkSpec2.end || linkSpec2.end - linkSpec2.start > linkSpec3.end - linkSpec3.start) {
                    i = i4;
                } else if (linkSpec2.end - linkSpec2.start < linkSpec3.end - linkSpec3.start) {
                    i = i2;
                }
                if (i != -1) {
                    Object obj = ((LinkSpec) arrayList.get(i)).frameworkAddedSpan;
                    if (obj != null) {
                        spannable.removeSpan(obj);
                    }
                    arrayList.remove(i);
                    size--;
                }
            }
            i2 = i4;
        }
    }

    public static boolean shouldAddLinksFallbackToFramework() {
        return true;
    }

    public static void addLinks(TextView textView, Pattern pattern, String str, String[] strArr, Linkify.MatchFilter matchFilter, Linkify.TransformFilter transformFilter) {
        Linkify.addLinks(textView, pattern, str, strArr, matchFilter, transformFilter);
    }

    public static boolean addLinks(Spannable spannable, Pattern pattern, String str) {
        return Linkify.addLinks(spannable, pattern, str);
    }

    public static boolean addLinks(Spannable spannable, Pattern pattern, String str, Linkify.MatchFilter matchFilter, Linkify.TransformFilter transformFilter) {
        return Linkify.addLinks(spannable, pattern, str, matchFilter, transformFilter);
    }

    public static boolean addLinks(TextView textView, int i) {
        return Linkify.addLinks(textView, i);
    }

    public static boolean addLinks(Spannable spannable, Pattern pattern, String str, String[] strArr, Linkify.MatchFilter matchFilter, Linkify.TransformFilter transformFilter) {
        return Linkify.addLinks(spannable, pattern, str, strArr, matchFilter, transformFilter);
    }

    public static void addLinks(TextView textView, Pattern pattern, String str, Linkify.MatchFilter matchFilter, Linkify.TransformFilter transformFilter) {
        Linkify.addLinks(textView, pattern, str, matchFilter, transformFilter);
    }

    public static void addLinks(TextView textView, Pattern pattern, String str) {
        Linkify.addLinks(textView, pattern, str);
    }
}
