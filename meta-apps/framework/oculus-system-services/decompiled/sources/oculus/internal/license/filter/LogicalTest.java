package oculus.internal.license.filter;

/* loaded from: classes.dex */
public enum LogicalTest {
    all("all"),
    any("any"),
    none("none");

    private final String value;

    LogicalTest(String str) {
        this.value = str;
    }

    public static LogicalTest fromString(String str) throws IllegalArgumentException {
        for (LogicalTest logicalTest : values()) {
            if (logicalTest.value.equalsIgnoreCase(str)) {
                return logicalTest;
            }
        }
        throw new IllegalArgumentException(String.format("%s: unrecognized logical test", str));
    }
}
