package com.facebook.secure.uriparser;

import android.annotation.SuppressLint;
import android.text.TextUtils;
import java.nio.CharBuffer;
import java.text.BreakIterator;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
class ValidatingUriAuthority {

    @Nullable
    final String mHost;

    @Nullable
    final String mPort;

    @Nullable
    final String mUserInfo;

    ValidatingUriAuthority(@Nullable String userInfo, @Nullable String host, @Nullable String port) {
        this.mUserInfo = userInfo;
        this.mHost = host;
        this.mPort = port;
    }

    @Nullable
    public String getUserInfo() {
        return this.mUserInfo;
    }

    @Nullable
    public String getHost() {
        return this.mHost;
    }

    @Nullable
    public String getPort() {
        return this.mPort;
    }

    public String toString() {
        return toString(0);
    }

    public String toString(int flags) {
        StringBuilder builder = new StringBuilder();
        if (!TextUtils.isEmpty(this.mUserInfo)) {
            if ((flags & 1) != 0) {
                builder.append(this.mUserInfo);
                builder.append("@");
            } else {
                builder.append(ValidatingUriFlags.REDACTED);
                builder.append("@");
            }
        }
        if (!TextUtils.isEmpty(this.mHost)) {
            builder.append(this.mHost);
        }
        if (!TextUtils.isEmpty(this.mPort)) {
            builder.append(":");
            builder.append(this.mPort);
        }
        return builder.toString();
    }

    static ValidatingUriAuthority parse(String authority) throws ValidatingUriAuthorityException {
        return parse(BreakIterator.getCharacterInstance(), authority);
    }

    @SuppressLint({"BadMethodUse-java.lang.String.length"})
    static ValidatingUriAuthority parse(BreakIterator characterIterator, String authority) throws ValidatingUriAuthorityException {
        int commercialAt = authority.indexOf(64);
        String userInfo = null;
        int hostStart = 0;
        if (commercialAt > 0) {
            userInfo = authority.substring(0, commercialAt);
            hostStart = commercialAt + 1;
        }
        if (hostStart >= authority.length()) {
            throw new ValidatingUriAuthorityException("No host string was present", new ValidatingUriAuthority(userInfo, null, null));
        }
        String hostAndPort = authority.substring(hostStart);
        String host = null;
        String port = null;
        int lastColon = hostAndPort.lastIndexOf(58);
        if (lastColon == 0) {
            throw new ValidatingUriAuthorityException("Host string started with colon (':')", new ValidatingUriAuthority(userInfo, null, null));
        }
        if (hostAndPort.startsWith("[")) {
            int lastRightBracket = hostAndPort.lastIndexOf(93);
            if (lastRightBracket < 0) {
                throw new ValidatingUriAuthorityException("IPFutureV6 / IPFutureAddress missing closing bracket", new ValidatingUriAuthority(userInfo, null, null));
            }
            int portStart = lastRightBracket + 1;
            host = hostAndPort.substring(0, portStart);
            throwIfInvalidIPLiteral(characterIterator, host);
            if (portStart >= hostAndPort.length() - 1) {
                return new ValidatingUriAuthority(userInfo, host, null);
            }
        }
        if (host == null) {
            String hostCandidate = lastColon < 0 ? hostAndPort : hostAndPort.substring(0, lastColon);
            try {
                throwIfInvalidRegisteredName(characterIterator, hostCandidate);
                host = hostCandidate;
            } catch (IllegalArgumentException ex) {
                throw new ValidatingUriAuthorityException("Invalid host name", ex, new ValidatingUriAuthority(userInfo, hostCandidate, null));
            }
        }
        if (lastColon > 0) {
            port = hostAndPort.substring(lastColon + 1);
            try {
                long portInt = Long.parseLong(port, 10);
                if (portInt < 0) {
                    throw new NumberFormatException("Port cannot be negative " + portInt);
                }
            } catch (IllegalArgumentException ex2) {
                throw new ValidatingUriAuthorityException("Invalid port number", ex2, new ValidatingUriAuthority(userInfo, host, port));
            }
        }
        return new ValidatingUriAuthority(userInfo, host, port);
    }

    @SuppressLint({"BadMethodUse-java.lang.String.length"})
    static void throwIfInvalidRegisteredName(BreakIterator characterIterator, String host) {
        if (TextUtils.isEmpty(host)) {
            throw new IllegalArgumentException("Host cannot be empty");
        }
        characterIterator.setText(host);
        int hostLength = host.length();
        int codePointIndex = characterIterator.current();
        while (codePointIndex != -1 && codePointIndex < hostLength) {
            int currentCodePoint = host.codePointAt(codePointIndex);
            if (!RFC3986Utils.isUnreserved(currentCodePoint) && !RFC3986Utils.isSubDelimiter(currentCodePoint)) {
                if (currentCodePoint == 37) {
                    try {
                        characterIterator.next();
                        RFC3986Utils.throwIfInvalidHexPair(characterIterator, host);
                    } catch (IllegalArgumentException ex) {
                        throw new IllegalArgumentException("Host contains invalid percent encoded character at string index " + codePointIndex, ex);
                    }
                } else {
                    throw new IllegalArgumentException("Host contains illegal character " + new String(new int[]{currentCodePoint}, 0, 1) + " at string index " + codePointIndex);
                }
            }
            codePointIndex = characterIterator.next();
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:32:0x016d, code lost:
    
        throw new java.lang.IllegalArgumentException("IPV6 must have 8 or fewer pieces");
     */
    /* JADX WARN: Code restructure failed: missing block: B:80:0x016e, code lost:
    
        if (r11 == false) goto L85;
     */
    /* JADX WARN: Code restructure failed: missing block: B:81:0x0170, code lost:
    
        if (r8 != 2) goto L81;
     */
    /* JADX WARN: Code restructure failed: missing block: B:82:0x0172, code lost:
    
        return;
     */
    /* JADX WARN: Code restructure failed: missing block: B:83:0x0173, code lost:
    
        if (r10 <= 0) goto L83;
     */
    /* JADX WARN: Code restructure failed: missing block: B:84:0x0175, code lost:
    
        return;
     */
    /* JADX WARN: Code restructure failed: missing block: B:86:0x017e, code lost:
    
        throw new java.lang.IllegalArgumentException("IPV6 address with zero elision must have at least one non-zero piece");
     */
    /* JADX WARN: Code restructure failed: missing block: B:88:0x0181, code lost:
    
        if (r10 != 8) goto L88;
     */
    /* JADX WARN: Code restructure failed: missing block: B:89:0x0183, code lost:
    
        return;
     */
    /* JADX WARN: Code restructure failed: missing block: B:90:0x0184, code lost:
    
        if (r8 == 1) goto L94;
     */
    /* JADX WARN: Code restructure failed: missing block: B:91:0x0186, code lost:
    
        if (r12 == 4) goto L92;
     */
    /* JADX WARN: Code restructure failed: missing block: B:93:0x01a5, code lost:
    
        throw new java.lang.IllegalArgumentException("IPV6 address with IPV4 ending must specify exactly 4 IPV4 octets, found " + r12 + " octets");
     */
    /* JADX WARN: Code restructure failed: missing block: B:95:0x01c3, code lost:
    
        throw new java.lang.IllegalArgumentException("IPV6 without zero elision must have have exactly 8 pieces, found " + r10 + " pieces");
     */
    /* JADX WARN: Code restructure failed: missing block: B:97:0x01cc, code lost:
    
        throw new java.lang.IllegalArgumentException("IPV6 must not end with a single colon");
     */
    @android.annotation.SuppressLint({"BadMethodUse-java.lang.String.length"})
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    static void throwIfInvalidIPLiteral(java.text.BreakIterator r17, java.lang.String r18) {
        /*
            Method dump skipped, instructions count: 530
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.secure.uriparser.ValidatingUriAuthority.throwIfInvalidIPLiteral(java.text.BreakIterator, java.lang.String):void");
    }

    static void throwIfInvalidIPV4Octet(CharBuffer buffer) {
        int octetLength = buffer.limit() - buffer.position();
        if (octetLength >= 4 || octetLength <= 0) {
            throw new IllegalArgumentException("IPV4 octet must contain between 1 and 3 digits");
        }
        String octetString = buffer.toString();
        try {
            int octetValue = Integer.parseInt(octetString, 10);
            if (octetValue < 0 || octetValue > 255) {
                throw new IllegalArgumentException("IPV4 octet value must be between 0 and 255, got " + octetValue);
            }
        } catch (NumberFormatException ex) {
            throw new IllegalArgumentException("Unable to parse decimal octet " + ((Object) buffer), ex);
        }
    }
}
