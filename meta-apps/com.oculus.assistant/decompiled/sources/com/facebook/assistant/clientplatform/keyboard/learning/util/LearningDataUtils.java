package com.facebook.assistant.clientplatform.keyboard.learning.util;

import X.AnonymousClass000;
import X.C0S9;
import X.C0SA;
import android.content.Context;
import android.content.res.AssetManager;
import androidx.recyclerview.widget.RecyclerView;
import java.io.BufferedReader;
import java.io.InputStreamReader;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.HashSet;
import java.util.Iterator;
import java.util.regex.Pattern;

/* loaded from: classes2.dex */
public final class LearningDataUtils {
    public static final Pattern A00 = Pattern.compile("^[\\p{L}\\p{M}'*+]*$");

    public static String A01(Context context, String str, String str2) {
        String str3;
        if (str2 != null) {
            AssetManager assets = context.getResources().getAssets();
            if (assets != null) {
                BufferedReader bufferedReader = new BufferedReader(new InputStreamReader(assets.open(str2)));
                HashSet A0n = C0S9.A0n();
                while (true) {
                    String readLine = bufferedReader.readLine();
                    if (readLine == null) {
                        break;
                    }
                    A0n.add(C0SA.A0P(readLine.trim()));
                }
                bufferedReader.close();
                StringBuilder A0L = AnonymousClass000.A0L();
                for (String str4 : str.split("((?<=[.?!, ])|(?=[.?!, ]))")) {
                    if (!str4.isEmpty()) {
                        if ((str4.length() != 1 || !".?!, ".contains(str4)) && !A0n.contains(C0SA.A0P(str4))) {
                            str4 = "__UNKNOWN__";
                        }
                        A0L.append(str4);
                    }
                }
                return A0L.toString();
            }
            str3 = "Unable to retrieve assets using provided Android Context";
        } else {
            str3 = "Resource file path is null";
        }
        throw AnonymousClass000.A09(str3);
    }

    public static float A00(String str) {
        ArrayList arrayList = new ArrayList(Arrays.asList(C0S9.A1b(str)));
        arrayList.removeAll(Arrays.asList("__UNKNOWN__"));
        Iterator it = arrayList.iterator();
        int i = 0;
        while (it.hasNext()) {
            String A0K = AnonymousClass000.A0K(it);
            i += A0K.codePointCount(0, A0K.length());
        }
        return !arrayList.isEmpty() ? i / arrayList.size() : RecyclerView.DECELERATION_RATE;
    }
}
