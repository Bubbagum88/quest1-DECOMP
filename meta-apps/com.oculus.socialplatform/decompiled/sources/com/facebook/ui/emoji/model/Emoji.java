package com.facebook.ui.emoji.model;

import android.os.Parcelable;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.concurrent.Immutable;
import kotlin.AnonymousClass002;
import kotlin.C0PD;

@Nullsafe(Nullsafe.Mode.LOCAL)
@Immutable
/* loaded from: classes2.dex */
public abstract class Emoji implements Parcelable {
    public static final C0PD<char[]> A00 = new C0PD<>(2);
    public static final C0PD<int[]> A01 = new C0PD<>(2);

    public final String toString() {
        String str = ((BasicEmoji) this).A00;
        StringBuilder A06 = AnonymousClass002.A06(11);
        boolean z = true;
        int i = 0;
        while (i < str.length()) {
            if (z) {
                z = false;
            } else {
                A06.append('_');
            }
            int codePointAt = Character.codePointAt(str, i);
            A06.append(Integer.toHexString(codePointAt));
            i += Character.charCount(codePointAt);
        }
        return A06.toString();
    }
}
