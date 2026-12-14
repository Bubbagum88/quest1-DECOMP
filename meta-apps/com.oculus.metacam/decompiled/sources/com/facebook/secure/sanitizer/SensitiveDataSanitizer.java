package com.facebook.secure.sanitizer;

import android.net.Uri;
import android.text.TextUtils;
import com.facebook.secure.sanitizer.SanitizedURI;
import java.net.URI;
import java.net.URISyntaxException;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.Set;
import java.util.regex.Matcher;
import java.util.regex.Pattern;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public class SensitiveDataSanitizer {
    public String sanitizeEncodedUriString(String str) {
        SanitizerConfig sanitizerConfig = SanitizedURI.DEFAULT_CONFIG;
        try {
            new URI(str);
            return sanitizeURIToString(Uri.parse(str), sanitizerConfig);
        } catch (NullPointerException | URISyntaxException unused) {
            return str;
        }
    }

    public SanitizedURI sanitizeURI(Uri uri, @Nullable SanitizerConfig sanitizerConfig) {
        String authority;
        String str;
        String path;
        Set<String> set;
        List emptyList;
        boolean z;
        String queryParameter;
        boolean z2 = sanitizerConfig != null && sanitizerConfig.mPreserveEncoding;
        String scheme = uri.getScheme();
        if (z2) {
            authority = uri.getEncodedAuthority();
        } else {
            authority = uri.getAuthority();
        }
        if (scheme != null && !"".equals(scheme) && authority != null && !"".equals(authority)) {
            if (TextUtils.isEmpty(uri.getPath())) {
                str = null;
            } else {
                str = "/--sanitized--";
                if (sanitizerConfig != null && sanitizerConfig.mKeepUriPathWithConfig) {
                    List<List<Pattern>> list = sanitizerConfig.mKeepUriPathMatchers;
                    if (!Collections.unmodifiableList(list).isEmpty()) {
                        if (sanitizerConfig.mPreserveEncoding) {
                            path = uri.getEncodedPath();
                        } else {
                            path = uri.getPath();
                        }
                        Iterator it = Collections.unmodifiableList(list).iterator();
                        while (true) {
                            if (!it.hasNext()) {
                                break;
                            }
                            List list2 = (List) it.next();
                            Matcher matcher = ((Pattern) list2.get(2)).matcher(path);
                            if (matcher.matches() && ((Pattern) list2.get(0)).matcher(uri.getScheme()).matches()) {
                                if (((Pattern) list2.get(1)).matcher(uri.getAuthority()).matches()) {
                                    StringBuilder sb = new StringBuilder();
                                    int groupCount = matcher.groupCount();
                                    if (groupCount <= 0) {
                                        sb.append(matcher.group(0));
                                    } else {
                                        for (int i = 1; i < groupCount; i++) {
                                            sb.append(matcher.group(i));
                                            sb.append(';');
                                        }
                                        sb.append(matcher.group(groupCount));
                                    }
                                    str = sb.toString();
                                }
                            }
                        }
                    }
                }
            }
            String query = uri.getQuery();
            String str2 = null;
            if (!TextUtils.isEmpty(query)) {
                if (sanitizerConfig == null || !sanitizerConfig.mKeepAllValue) {
                    try {
                        set = uri.getQueryParameterNames();
                    } catch (UnsupportedOperationException unused) {
                        set = null;
                    }
                    if (set != null && !set.isEmpty()) {
                        StringBuilder sb2 = new StringBuilder();
                        boolean z3 = (sanitizerConfig == null || !sanitizerConfig.mKeepValueWithConfig || Collections.unmodifiableList(sanitizerConfig.mFieldMatchers).isEmpty()) ? false : true;
                        if (sanitizerConfig != null) {
                            emptyList = Collections.unmodifiableList(sanitizerConfig.mFieldMatchers);
                        } else {
                            emptyList = Collections.emptyList();
                        }
                        for (String str3 : set) {
                            if (sb2.length() > 0) {
                                sb2.append('&');
                            }
                            sb2.append(str3);
                            if (z3) {
                                int i2 = 0;
                                while (true) {
                                    if (i2 < emptyList.size()) {
                                        List list3 = (List) emptyList.get(i2);
                                        if (((Pattern) list3.get(0)).matcher(str3).matches() && (queryParameter = uri.getQueryParameter(str3)) != null) {
                                            Matcher matcher2 = ((Pattern) list3.get(1)).matcher(queryParameter);
                                            if (matcher2.matches()) {
                                                sb2.append('=');
                                                int groupCount2 = matcher2.groupCount();
                                                if (groupCount2 > 0) {
                                                    for (int i3 = 1; i3 < groupCount2; i3++) {
                                                        sb2.append(matcher2.group(i3));
                                                        sb2.append(';');
                                                    }
                                                    sb2.append(matcher2.group(groupCount2));
                                                } else {
                                                    sb2.append(matcher2.group(0));
                                                }
                                                z = true;
                                            }
                                        }
                                        i2++;
                                    } else {
                                        z = false;
                                        break;
                                    }
                                }
                                if (!z) {
                                    sb2.append("=--sanitized--");
                                }
                            } else {
                                sb2.append("=--sanitized--");
                            }
                        }
                        str2 = sb2.toString();
                    }
                } else {
                    str2 = query;
                }
            }
            SanitizedURI.Builder builder = new SanitizedURI.Builder();
            builder.mScheme = scheme;
            builder.mAuthority = authority;
            builder.mPath = str;
            builder.mQuery = str2;
            return builder.build();
        }
        SanitizedURI.Builder builder2 = new SanitizedURI.Builder();
        builder2.mPath = uri.getPath();
        builder2.mScheme = scheme;
        builder2.mAuthority = authority;
        builder2.mQuery = uri.getQuery();
        return builder2.build();
    }

    public String sanitizeURIToString(Uri uri) {
        return sanitizeURIToString(uri, SanitizedURI.DEFAULT_CONFIG);
    }

    public String sanitizeURIToString(Uri uri, @Nullable SanitizerConfig sanitizerConfig) {
        SanitizedURI sanitizeURI = sanitizeURI(uri, sanitizerConfig);
        StringBuilder sb = new StringBuilder();
        String str = sanitizeURI.mScheme;
        if (!TextUtils.isEmpty(str)) {
            sb.append(str);
            sb.append(':');
        }
        String str2 = sanitizeURI.mAuthority;
        if (!TextUtils.isEmpty(str2)) {
            sb.append("//");
            sb.append(str2);
        }
        String str3 = sanitizeURI.mPath;
        if (!TextUtils.isEmpty(str3)) {
            sb.append(str3);
        }
        String str4 = sanitizeURI.mQuery;
        if (!TextUtils.isEmpty(str4)) {
            sb.append('?');
            sb.append(str4);
        }
        return sb.toString();
    }
}
