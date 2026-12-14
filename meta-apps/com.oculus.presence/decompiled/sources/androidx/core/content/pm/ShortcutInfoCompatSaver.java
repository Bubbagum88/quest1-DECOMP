package androidx.core.content.pm;

import X.AnonymousClass000;
import java.util.List;

/* loaded from: classes.dex */
public abstract class ShortcutInfoCompatSaver {

    public class NoopImpl extends ShortcutInfoCompatSaver {
        @Override // androidx.core.content.pm.ShortcutInfoCompatSaver
        public Void addShortcuts(List list) {
            return null;
        }

        @Override // androidx.core.content.pm.ShortcutInfoCompatSaver
        public Void removeAllShortcuts() {
            return null;
        }

        @Override // androidx.core.content.pm.ShortcutInfoCompatSaver
        public Void removeShortcuts(List list) {
            return null;
        }

        @Override // androidx.core.content.pm.ShortcutInfoCompatSaver
        public /* bridge */ /* synthetic */ Object addShortcuts(List list) {
            return null;
        }

        @Override // androidx.core.content.pm.ShortcutInfoCompatSaver
        public /* bridge */ /* synthetic */ Object removeShortcuts(List list) {
            return null;
        }

        @Override // androidx.core.content.pm.ShortcutInfoCompatSaver
        public /* bridge */ /* synthetic */ Object removeAllShortcuts() {
            return null;
        }
    }

    public abstract Object addShortcuts(List list);

    public abstract Object removeAllShortcuts();

    public abstract Object removeShortcuts(List list);

    public List getShortcuts() {
        return AnonymousClass000.A0v();
    }
}
