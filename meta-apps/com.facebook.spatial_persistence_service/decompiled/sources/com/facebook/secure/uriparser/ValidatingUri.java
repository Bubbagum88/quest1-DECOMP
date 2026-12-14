package com.facebook.secure.uriparser;

import android.annotation.SuppressLint;
import android.text.TextUtils;
import java.text.BreakIterator;
import java.util.Locale;
import javax.annotation.Nullable;
import kotlin.jvm.internal.IntCompanionObject;

/* loaded from: classes.dex */
public class ValidatingUri {

    @Nullable
    final ValidatingUriAuthority mAuthority;

    @Nullable
    final String mFragment;

    @Nullable
    final String mPath;

    @Nullable
    final String mQuery;

    @Nullable
    final String mScheme;

    ValidatingUri(@Nullable String scheme, @Nullable ValidatingUriAuthority authority, @Nullable String path, @Nullable String query, @Nullable String fragment) {
        this.mScheme = scheme;
        this.mAuthority = authority;
        this.mPath = path;
        this.mQuery = query;
        this.mFragment = fragment;
    }

    ValidatingUri(@Nullable String path, @Nullable String query, @Nullable String fragment) {
        this(null, null, path, query, fragment);
    }

    @Nullable
    public String getScheme() {
        return this.mScheme;
    }

    @Nullable
    public ValidatingUriAuthority getAuthority() {
        return this.mAuthority;
    }

    @Nullable
    public String getPath() {
        return this.mPath;
    }

    @Nullable
    public String getQuery() {
        return this.mQuery;
    }

    @Nullable
    public String getFragment() {
        return this.mFragment;
    }

    @SuppressLint({"BadMethodUse-java.lang.String.length"})
    public static ValidatingUri parse(String uriString) throws ValidatingUriException {
        if (TextUtils.isEmpty(uriString)) {
            throw new ValidatingUriException("Empty uriString", new ValidatingUri(null, null, null, null, null));
        }
        BreakIterator characterIterator = BreakIterator.getCharacterInstance(Locale.US);
        int firstColon = uriString.indexOf(58);
        int uriLength = uriString.length();
        int pathTerminator = findSubstringTerminator(new int[]{uriString.indexOf(47, 0), uriString.indexOf(63, 0), uriString.indexOf(35, 0)}, uriLength);
        if (firstColon < 0 || firstColon > pathTerminator) {
            return parseAuthorityPathQueryFragment(characterIterator, uriString, 0, uriLength, null);
        }
        String scheme = uriString.substring(0, firstColon);
        try {
            throwOnInvalidScheme(characterIterator, scheme);
            return parseAuthorityPathQueryFragment(characterIterator, uriString, firstColon + 1, uriLength, scheme);
        } catch (IllegalArgumentException ex) {
            throw new ValidatingUriException("Uri contained an invalid scheme", ex, new ValidatingUri(scheme, null, null, null, null));
        }
    }

    static int findSubstringTerminator(int value, int defaultIfNegative) {
        return value < 0 ? defaultIfNegative : value;
    }

    static int findSubstringTerminator(int[] values, int defaultIfMissing) {
        int terminator = IntCompanionObject.MAX_VALUE;
        for (int value : values) {
            if (value >= 0) {
                terminator = Math.min(terminator, value);
            }
        }
        return terminator == Integer.MAX_VALUE ? defaultIfMissing : terminator;
    }

    static ValidatingUri parseAuthorityPathQueryFragment(BreakIterator characterIterator, String uriString, int startIndex, int endIndex, @Nullable String scheme) throws ValidatingUriException {
        String query;
        int nextCodePoint;
        String fragment;
        int authorityStart = uriString.indexOf("//", startIndex);
        ValidatingUriAuthority authority = null;
        int pathStart = startIndex;
        if (authorityStart == startIndex) {
            int authorityStart2 = authorityStart + 2;
            int authorityEnd = findSubstringTerminator(new int[]{uriString.indexOf(47, authorityStart2), uriString.indexOf(63, authorityStart2), uriString.indexOf(35, authorityStart2)}, endIndex);
            if (authorityStart2 < endIndex && authorityEnd - authorityStart2 > 0) {
                try {
                    authority = ValidatingUriAuthority.parse(characterIterator, uriString.substring(authorityStart2, authorityEnd));
                } catch (ValidatingUriAuthorityException ex) {
                    throw new ValidatingUriException("Unable to parse authority", ex, new ValidatingUri(scheme, ex.getAuthority(), null, null, null));
                }
            }
            pathStart = authorityEnd;
        }
        if (pathStart >= endIndex) {
            return new ValidatingUri(scheme, authority, null, null, null);
        }
        int pathEnd = findSubstringTerminator(new int[]{uriString.indexOf(63, pathStart), uriString.indexOf(35, pathStart)}, endIndex);
        String path = uriString.substring(pathStart, pathEnd);
        try {
            throwOnInvalidPath(characterIterator, path, authority != null);
            if (pathEnd >= endIndex) {
                return new ValidatingUri(scheme, authority, path, null, null);
            }
            int queryFragmentStart = pathEnd;
            int nextCodePoint2 = uriString.codePointAt(queryFragmentStart);
            if (nextCodePoint2 != 63) {
                query = null;
                nextCodePoint = nextCodePoint2;
            } else {
                int queryEnd = findSubstringTerminator(uriString.indexOf(35, queryFragmentStart), endIndex);
                String query2 = uriString.substring(queryFragmentStart, queryEnd);
                try {
                    throwOnInvalidQuery(characterIterator, query2);
                    if (queryEnd >= endIndex) {
                        return new ValidatingUri(scheme, authority, path, query2, null);
                    }
                    query = query2;
                    queryFragmentStart = queryEnd;
                    nextCodePoint = uriString.codePointAt(queryFragmentStart);
                } catch (IllegalArgumentException ex2) {
                    throw new ValidatingUriException("Uri contained invalid query string", ex2, new ValidatingUri(scheme, authority, path, query2, null));
                }
            }
            if (nextCodePoint != 35) {
                fragment = null;
            } else {
                fragment = uriString.substring(queryFragmentStart);
            }
            try {
                throwOnInvalidFragment(characterIterator, fragment);
                return new ValidatingUri(scheme, authority, path, query, fragment);
            } catch (IllegalArgumentException ex3) {
                throw new ValidatingUriException("Uri contained invalid fragment", ex3, new ValidatingUri(scheme, authority, path, query, fragment));
            }
        } catch (IllegalArgumentException ex4) {
            throw new ValidatingUriException("Uri contained an invalid path", ex4, new ValidatingUri(scheme, authority, path, null, null));
        }
    }

    public String toString() {
        return toString(0);
    }

    public String toString(int flags) {
        String str;
        String str2;
        StringBuilder builder = new StringBuilder();
        if (!TextUtils.isEmpty(this.mScheme)) {
            builder.append(this.mScheme);
            builder.append(":");
        }
        if (this.mAuthority != null) {
            builder.append("//");
            builder.append(this.mAuthority.toString(flags));
        }
        if (!TextUtils.isEmpty(this.mPath)) {
            builder.append(this.mPath);
        }
        if (!TextUtils.isEmpty(this.mQuery)) {
            if ((flags & 4) != 0) {
                str2 = this.mQuery;
            } else {
                str2 = "?<REDACTED>";
            }
            builder.append(str2);
        }
        if (!TextUtils.isEmpty(this.mFragment)) {
            if ((flags & 8) != 0) {
                str = this.mFragment;
            } else {
                str = "#<REDACTED>";
            }
            builder.append(str);
        }
        return builder.toString();
    }

    @SuppressLint({"BadMethodUse-java.lang.String.length"})
    static void throwOnInvalidScheme(BreakIterator characterIterator, String scheme) {
        if (TextUtils.isEmpty(scheme)) {
            throw new IllegalArgumentException("Scheme cannot be empty");
        }
        characterIterator.setText(scheme);
        int schemeLength = scheme.length();
        int codePointIndex = characterIterator.current();
        int currentCodePoint = scheme.codePointAt(codePointIndex);
        if (!RFC3986Utils.isASCIILetter(currentCodePoint)) {
            throw new IllegalArgumentException("Scheme contains illegal character " + new String(new int[]{currentCodePoint}, 0, 1) + " at string index " + codePointIndex);
        }
        int codePointIndex2 = characterIterator.next();
        while (codePointIndex2 != -1 && codePointIndex2 < schemeLength) {
            int currentCodePoint2 = scheme.codePointAt(codePointIndex2);
            if (!RFC3986Utils.isASCIILetterOrDigit(currentCodePoint2) && currentCodePoint2 != 43 && currentCodePoint2 != 45 && currentCodePoint2 != 46) {
                StringBuilder sb = new StringBuilder();
                sb.append("Scheme contains illegal character ");
                sb.append(new String(new int[]{currentCodePoint2}, 0, 1));
                sb.append(" at code point offset ");
                sb.append(codePointIndex2 - 1);
                throw new IllegalArgumentException(sb.toString());
            }
            codePointIndex2 = characterIterator.next();
        }
    }

    @SuppressLint({"BadMethodUse-java.lang.String.length"})
    static void throwOnInvalidPath(BreakIterator characterIterator, @Nullable String path, boolean hasAuthority) {
        if (TextUtils.isEmpty(path)) {
            return;
        }
        characterIterator.setText(path);
        int pathLength = path.length();
        int codePointIndex = characterIterator.current();
        int currentCodePoint = path.codePointAt(codePointIndex);
        if (!hasAuthority && currentCodePoint == 47) {
            codePointIndex = characterIterator.next();
            if (codePointIndex >= pathLength || codePointIndex == -1) {
                return;
            }
            int currentCodePoint2 = path.codePointAt(codePointIndex);
            if (currentCodePoint2 == 47) {
                throw new IllegalArgumentException("Path cannot start with two slashes '//' when Uri contains an authority");
            }
        }
        while (codePointIndex < pathLength && codePointIndex != -1) {
            int currentCodePoint3 = path.codePointAt(codePointIndex);
            if (!RFC3986Utils.isUnreserved(currentCodePoint3) && !RFC3986Utils.isSubDelimiter(currentCodePoint3)) {
                if (currentCodePoint3 == 37) {
                    try {
                        characterIterator.next();
                        RFC3986Utils.throwIfInvalidHexPair(characterIterator, path);
                    } catch (IllegalArgumentException ex) {
                        throw new IllegalArgumentException("Path contains invalid percent encoded character at string index " + codePointIndex, ex);
                    }
                } else if (currentCodePoint3 != 47 && currentCodePoint3 != 58 && currentCodePoint3 != 64) {
                    throw new IllegalArgumentException("Path contains illegal character " + new String(new int[]{currentCodePoint3}, 0, 1) + " at string index " + codePointIndex);
                }
            }
            codePointIndex = characterIterator.next();
        }
    }

    @SuppressLint({"BadMethodUse-java.lang.String.length"})
    static void throwOnInvalidQuery(BreakIterator characterIterator, @Nullable String query) {
        if (TextUtils.isEmpty(query)) {
            return;
        }
        characterIterator.setText(query);
        int queryLength = query.length();
        int codePointIndex = characterIterator.current();
        if (query.codePointAt(codePointIndex) != 63) {
            throw new IllegalArgumentException("Query must start with ASCII question mark '?'");
        }
        int codePointIndex2 = characterIterator.next();
        while (codePointIndex2 < queryLength && codePointIndex2 != -1) {
            int currentCodePoint = query.codePointAt(codePointIndex2);
            if (!RFC3986Utils.isUnreserved(currentCodePoint) && !RFC3986Utils.isSubDelimiter(currentCodePoint)) {
                if (currentCodePoint != 37) {
                    if (currentCodePoint != 47 && currentCodePoint != 58 && currentCodePoint != 63 && currentCodePoint != 64) {
                        throw new IllegalArgumentException("Query contains illegal character " + new String(new int[]{currentCodePoint}, 0, 1) + " at string index " + codePointIndex2);
                    }
                } else {
                    try {
                        characterIterator.next();
                        RFC3986Utils.throwIfInvalidHexPair(characterIterator, query);
                    } catch (IllegalArgumentException ex) {
                        throw new IllegalArgumentException("Query contains invalid percent encoded character at string index " + codePointIndex2, ex);
                    }
                }
            }
            codePointIndex2 = characterIterator.next();
        }
    }

    @SuppressLint({"BadMethodUse-java.lang.String.length"})
    static void throwOnInvalidFragment(BreakIterator characterIterator, @Nullable String fragment) {
        if (TextUtils.isEmpty(fragment)) {
            return;
        }
        characterIterator.setText(fragment);
        int fragmentLength = fragment.length();
        int codePointIndex = characterIterator.current();
        if (fragment.codePointAt(codePointIndex) != 35) {
            throw new IllegalArgumentException("Fragment must start with ASCII number sign '#'");
        }
        int codePointIndex2 = characterIterator.next();
        while (codePointIndex2 < fragmentLength && codePointIndex2 != -1) {
            int currentCodePoint = fragment.codePointAt(codePointIndex2);
            if (!RFC3986Utils.isUnreserved(currentCodePoint) && !RFC3986Utils.isSubDelimiter(currentCodePoint)) {
                if (currentCodePoint == 37) {
                    try {
                        characterIterator.next();
                        RFC3986Utils.throwIfInvalidHexPair(characterIterator, fragment);
                    } catch (IllegalArgumentException ex) {
                        throw new IllegalArgumentException("Fragment contains invalid percent encoded character at string index " + codePointIndex2, ex);
                    }
                } else if (currentCodePoint != 47 && currentCodePoint != 58 && currentCodePoint != 63 && currentCodePoint != 64) {
                    throw new IllegalArgumentException("Fragment contains illegal character " + new String(new int[]{currentCodePoint}, 0, 1) + " at string index " + codePointIndex2);
                }
            }
            codePointIndex2 = characterIterator.next();
        }
    }
}
