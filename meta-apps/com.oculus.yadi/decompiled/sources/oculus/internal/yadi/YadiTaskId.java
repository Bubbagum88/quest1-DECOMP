package oculus.internal.yadi;

/* loaded from: classes.dex */
public class YadiTaskId implements Comparable<YadiTaskId> {
    public final String name;
    public long priority;

    public YadiTaskId(int i, String str) {
        this.name = str;
        this.priority = ((i & 127) << 56) | System.currentTimeMillis();
    }

    @Override // java.lang.Comparable
    public int compareTo(YadiTaskId yadiTaskId) {
        long j = this.priority - yadiTaskId.priority;
        if (j < 0) {
            return -1;
        }
        return j > 0 ? 1 : 0;
    }

    public int hashCode() {
        return this.name.hashCode();
    }

    public boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj instanceof YadiTaskId) {
            return this.name.equals(((YadiTaskId) obj).name);
        }
        return false;
    }
}
