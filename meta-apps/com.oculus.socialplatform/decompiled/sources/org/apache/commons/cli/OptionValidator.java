package org.apache.commons.cli;

import kotlin.AnonymousClass001;
import kotlin.C03K;

/* loaded from: classes2.dex */
public final class OptionValidator {
    public static void validateOption(String str) throws IllegalArgumentException {
        String A0Z;
        if (str != null) {
            if (str.length() != 1) {
                for (char c : str.toCharArray()) {
                    if (!Character.isJavaIdentifierPart(c)) {
                        StringBuilder A0j = AnonymousClass001.A0j("The option '");
                        A0j.append(str);
                        A0j.append("' contains an illegal ");
                        A0j.append("character : '");
                        A0j.append(c);
                        A0Z = AnonymousClass001.A0Z("'", A0j);
                    }
                }
                return;
            }
            char charAt = str.charAt(0);
            if (isValidOpt(charAt)) {
                return;
            } else {
                A0Z = C03K.A07("Illegal option name '", "'", charAt);
            }
            throw AnonymousClass001.A0M(A0Z);
        }
    }

    public static boolean isValidChar(char c) {
        return Character.isJavaIdentifierPart(c);
    }

    public static boolean isValidOpt(char c) {
        return Character.isJavaIdentifierPart(c) || c == '?' || c == '@';
    }
}
