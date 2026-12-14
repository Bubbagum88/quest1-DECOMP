package androidx.core.content;

import android.content.SharedPreferences;

/* loaded from: classes.dex */
public final class SharedPreferencesCompat {

    public final class EditorCompat {
        public static EditorCompat sInstance;
        public final Helper mHelper = new Helper();

        public class Helper {
            public void apply(SharedPreferences.Editor editor) {
                try {
                    editor.apply();
                } catch (AbstractMethodError unused) {
                    editor.commit();
                }
            }
        }

        public static EditorCompat getInstance() {
            EditorCompat editorCompat = sInstance;
            if (editorCompat != null) {
                return editorCompat;
            }
            EditorCompat editorCompat2 = new EditorCompat();
            sInstance = editorCompat2;
            return editorCompat2;
        }

        public void apply(SharedPreferences.Editor editor) {
            try {
                editor.apply();
            } catch (AbstractMethodError unused) {
                editor.commit();
            }
        }
    }
}
