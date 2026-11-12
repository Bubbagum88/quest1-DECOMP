package com.facebook.soloader;

import X.AbstractC10410d4;
import android.util.Log;
import java.util.regex.Matcher;
import java.util.regex.Pattern;

/* loaded from: classes.dex */
public class SoLoaderULErrorFactory {
    public static boolean corruptedLibName(String str) {
        Matcher matcher = Pattern.compile("\\P{ASCII}+").matcher(str);
        if (!matcher.find()) {
            return false;
        }
        Log.w("SoLoader", AbstractC10410d4.A0G("Library name is corrupted, contains non-ASCII characters ", matcher.group()));
        return true;
    }

    public static SoLoaderULError create(String str, UnsatisfiedLinkError unsatisfiedLinkError) {
        String strA0O = AbstractC10410d4.A0O(" (soName: ", str, ")");
        SoLoaderULError soLoaderCorruptedLibNameError = (unsatisfiedLinkError.getMessage() == null || !unsatisfiedLinkError.getMessage().contains("ELF")) ? corruptedLibName(str) ? new SoLoaderCorruptedLibNameError(str, AbstractC10410d4.A0O("corrupted lib name: ", unsatisfiedLinkError.toString(), strA0O)) : new SoLoaderULError(str, AbstractC10410d4.A0G(unsatisfiedLinkError.toString(), strA0O)) : new SoLoaderCorruptedLibFileError(str, AbstractC10410d4.A0G(unsatisfiedLinkError.toString(), strA0O));
        soLoaderCorruptedLibNameError.initCause(unsatisfiedLinkError);
        return soLoaderCorruptedLibNameError;
    }
}
