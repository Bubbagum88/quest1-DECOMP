package X;

/* renamed from: X.1ih, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public interface InterfaceC33441ih extends AutoCloseable {
    void A2A(int i, byte[] bArr);

    void A2B(int i, long j);

    void A2C(int i);

    void A2D(int i, String str);

    void A2X();

    String AA4(int i);

    boolean ANC();

    @Override // java.lang.AutoCloseable
    void close();

    byte[] getBlob(int i);

    boolean getBoolean(int i);

    int getColumnCount();

    String getColumnName(int i);

    long getLong(int i);

    boolean isNull(int i);

    void reset();
}
