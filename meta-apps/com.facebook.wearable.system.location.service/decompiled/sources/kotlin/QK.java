package kotlin;

import com.facebook.quicklog.QPLConfigConstants;
import java.util.concurrent.CancellationException;
import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;
import kotlin.Deprecated;
import kotlin.Metadata;
import kotlinx.coroutines.InternalCoroutinesApi;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@InternalCoroutinesApi
@Metadata(d1 = {"\u0000è\u0001\n\u0002\u0018\u0002\n\u0002\u0010\u000b\n\u0002\b\u0003\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0003\n\u0000\n\u0002\u0010 \n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\t\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\n\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0007\n\u0002\u0018\u0002\n\u0002\b\u0017\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\b\n\u0002\u0010\u0001\n\u0002\b\u0012\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\b\n\u0002\u0010\b\n\u0002\b\u0010\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u000e\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0012\b\u0017\u0018\u00002\u00020X2\u00020\u00172\u00020\u007f2\u00030Ã\u0001:\u0006Ò\u0001Ó\u0001Ô\u0001B\u000f\u0012\u0006\u0010\u0002\u001a\u00020\u0001¢\u0006\u0004\b\u0003\u0010\u0004J'\u0010\u000b\u001a\u00020\u00012\u0006\u0010\u0006\u001a\u00020\u00052\u0006\u0010\b\u001a\u00020\u00072\u0006\u0010\n\u001a\u00020\tH\u0002¢\u0006\u0004\b\u000b\u0010\fJ%\u0010\u0012\u001a\u00020\u00112\u0006\u0010\u000e\u001a\u00020\r2\f\u0010\u0010\u001a\b\u0012\u0004\u0012\u00020\r0\u000fH\u0002¢\u0006\u0004\b\u0012\u0010\u0013J\u0019\u0010\u0015\u001a\u00020\u00112\b\u0010\u0014\u001a\u0004\u0018\u00010\u0005H\u0014¢\u0006\u0004\b\u0015\u0010\u0016J\u0015\u0010\u001a\u001a\u00020\u00192\u0006\u0010\u0018\u001a\u00020\u0017¢\u0006\u0004\b\u001a\u0010\u001bJ\u0015\u0010\u001e\u001a\u0004\u0018\u00010\u0005H\u0080@ø\u0001\u0000¢\u0006\u0004\b\u001c\u0010\u001dJ\u0015\u0010\u001f\u001a\u0004\u0018\u00010\u0005H\u0082@ø\u0001\u0000¢\u0006\u0004\b\u001f\u0010\u001dJ\u0019\u0010!\u001a\u00020\u00012\b\u0010 \u001a\u0004\u0018\u00010\rH\u0017¢\u0006\u0004\b!\u0010\"J\u001f\u0010!\u001a\u00020\u00112\u000e\u0010 \u001a\n\u0018\u00010#j\u0004\u0018\u0001`$H\u0016¢\u0006\u0004\b!\u0010%J\u0017\u0010&\u001a\u00020\u00012\b\u0010 \u001a\u0004\u0018\u00010\r¢\u0006\u0004\b&\u0010\"J\u0019\u0010)\u001a\u00020\u00012\b\u0010 \u001a\u0004\u0018\u00010\u0005H\u0000¢\u0006\u0004\b'\u0010(J\u0017\u0010*\u001a\u00020\u00112\u0006\u0010 \u001a\u00020\rH\u0016¢\u0006\u0004\b*\u0010+J\u001b\u0010,\u001a\u0004\u0018\u00010\u00052\b\u0010 \u001a\u0004\u0018\u00010\u0005H\u0002¢\u0006\u0004\b,\u0010-J\u0017\u0010.\u001a\u00020\u00012\u0006\u0010 \u001a\u00020\rH\u0002¢\u0006\u0004\b.\u0010\"J\u000f\u00100\u001a\u00020/H\u0014¢\u0006\u0004\b0\u00101J\u0017\u00102\u001a\u00020\u00012\u0006\u0010 \u001a\u00020\rH\u0016¢\u0006\u0004\b2\u0010\"J!\u00105\u001a\u00020\u00112\u0006\u0010\u0014\u001a\u0002032\b\u00104\u001a\u0004\u0018\u00010\u0005H\u0002¢\u0006\u0004\b5\u00106J)\u0010;\u001a\u00020\u00112\u0006\u0010\u0014\u001a\u0002072\u0006\u00109\u001a\u0002082\b\u0010:\u001a\u0004\u0018\u00010\u0005H\u0002¢\u0006\u0004\b;\u0010<J\u0019\u0010=\u001a\u00020\r2\b\u0010 \u001a\u0004\u0018\u00010\u0005H\u0002¢\u0006\u0004\b=\u0010>J(\u0010C\u001a\u00020@2\n\b\u0002\u0010?\u001a\u0004\u0018\u00010/2\n\b\u0002\u0010 \u001a\u0004\u0018\u00010\rH\u0080\b¢\u0006\u0004\bA\u0010BJ#\u0010D\u001a\u0004\u0018\u00010\u00052\u0006\u0010\u0014\u001a\u0002072\b\u0010:\u001a\u0004\u0018\u00010\u0005H\u0002¢\u0006\u0004\bD\u0010EJ\u0019\u0010F\u001a\u0004\u0018\u0001082\u0006\u0010\u0014\u001a\u000203H\u0002¢\u0006\u0004\bF\u0010GJ\u0011\u0010H\u001a\u00060#j\u0002`$¢\u0006\u0004\bH\u0010IJ\u0013\u0010J\u001a\u00060#j\u0002`$H\u0016¢\u0006\u0004\bJ\u0010IJ\u0011\u0010M\u001a\u0004\u0018\u00010\u0005H\u0000¢\u0006\u0004\bK\u0010LJ\u000f\u0010N\u001a\u0004\u0018\u00010\r¢\u0006\u0004\bN\u0010OJ'\u0010P\u001a\u0004\u0018\u00010\r2\u0006\u0010\u0014\u001a\u0002072\f\u0010\u0010\u001a\b\u0012\u0004\u0012\u00020\r0\u000fH\u0002¢\u0006\u0004\bP\u0010QJ\u0019\u0010R\u001a\u0004\u0018\u00010\u00072\u0006\u0010\u0014\u001a\u000203H\u0002¢\u0006\u0004\bR\u0010SJ\u0017\u0010U\u001a\u00020\u00012\u0006\u0010T\u001a\u00020\rH\u0014¢\u0006\u0004\bU\u0010\"J\u0017\u0010W\u001a\u00020\u00112\u0006\u0010T\u001a\u00020\rH\u0010¢\u0006\u0004\bV\u0010+J\u0019\u0010Z\u001a\u00020\u00112\b\u0010Y\u001a\u0004\u0018\u00010XH\u0004¢\u0006\u0004\bZ\u0010[JF\u0010d\u001a\u00020c2\u0006\u0010\\\u001a\u00020\u00012\u0006\u0010]\u001a\u00020\u00012'\u0010b\u001a#\u0012\u0015\u0012\u0013\u0018\u00010\r¢\u0006\f\b_\u0012\b\b`\u0012\u0004\b\b( \u0012\u0004\u0012\u00020\u00110^j\u0002`a¢\u0006\u0004\bd\u0010eJ6\u0010d\u001a\u00020c2'\u0010b\u001a#\u0012\u0015\u0012\u0013\u0018\u00010\r¢\u0006\f\b_\u0012\b\b`\u0012\u0004\b\b( \u0012\u0004\u0012\u00020\u00110^j\u0002`a¢\u0006\u0004\bd\u0010fJ\u0013\u0010g\u001a\u00020\u0011H\u0086@ø\u0001\u0000¢\u0006\u0004\bg\u0010\u001dJ\u000f\u0010h\u001a\u00020\u0001H\u0002¢\u0006\u0004\bh\u0010iJ\u0013\u0010j\u001a\u00020\u0011H\u0082@ø\u0001\u0000¢\u0006\u0004\bj\u0010\u001dJ&\u0010m\u001a\u00020l2\u0014\u0010k\u001a\u0010\u0012\u0006\u0012\u0004\u0018\u00010\u0005\u0012\u0004\u0012\u00020\u00110^H\u0082\b¢\u0006\u0004\bm\u0010nJ\u001b\u0010o\u001a\u0004\u0018\u00010\u00052\b\u0010 \u001a\u0004\u0018\u00010\u0005H\u0002¢\u0006\u0004\bo\u0010-J\u0019\u0010q\u001a\u00020\u00012\b\u0010:\u001a\u0004\u0018\u00010\u0005H\u0000¢\u0006\u0004\bp\u0010(J\u001b\u0010s\u001a\u0004\u0018\u00010\u00052\b\u0010:\u001a\u0004\u0018\u00010\u0005H\u0000¢\u0006\u0004\br\u0010-J@\u0010t\u001a\u00020\t2'\u0010b\u001a#\u0012\u0015\u0012\u0013\u0018\u00010\r¢\u0006\f\b_\u0012\b\b`\u0012\u0004\b\b( \u0012\u0004\u0012\u00020\u00110^j\u0002`a2\u0006\u0010\\\u001a\u00020\u0001H\u0002¢\u0006\u0004\bt\u0010uJ\u000f\u0010w\u001a\u00020/H\u0010¢\u0006\u0004\bv\u00101J\u001f\u0010x\u001a\u00020\u00112\u0006\u0010\b\u001a\u00020\u00072\u0006\u0010 \u001a\u00020\rH\u0002¢\u0006\u0004\bx\u0010yJ.\u0010{\u001a\u00020\u0011\"\n\b\u0000\u0010z\u0018\u0001*\u00020\t2\u0006\u0010\b\u001a\u00020\u00072\b\u0010 \u001a\u0004\u0018\u00010\rH\u0082\b¢\u0006\u0004\b{\u0010yJ\u0019\u0010\\\u001a\u00020\u00112\b\u0010 \u001a\u0004\u0018\u00010\rH\u0014¢\u0006\u0004\b\\\u0010+J\u0019\u0010|\u001a\u00020\u00112\b\u0010\u0014\u001a\u0004\u0018\u00010\u0005H\u0014¢\u0006\u0004\b|\u0010\u0016J\u000f\u0010}\u001a\u00020\u0011H\u0014¢\u0006\u0004\b}\u0010~J\u0019\u0010\u0081\u0001\u001a\u00020\u00112\u0007\u0010\u0080\u0001\u001a\u00020\u007f¢\u0006\u0006\b\u0081\u0001\u0010\u0082\u0001J\u001b\u0010\u0084\u0001\u001a\u00020\u00112\u0007\u0010\u0014\u001a\u00030\u0083\u0001H\u0002¢\u0006\u0006\b\u0084\u0001\u0010\u0085\u0001J\u001a\u0010\u0086\u0001\u001a\u00020\u00112\u0006\u0010\u0014\u001a\u00020\tH\u0002¢\u0006\u0006\b\u0086\u0001\u0010\u0087\u0001JI\u0010\u008c\u0001\u001a\u00020\u0011\"\u0005\b\u0000\u0010\u0088\u00012\u000e\u0010\u008a\u0001\u001a\t\u0012\u0004\u0012\u00028\u00000\u0089\u00012\u001d\u0010k\u001a\u0019\b\u0001\u0012\u000b\u0012\t\u0012\u0004\u0012\u00028\u00000\u008b\u0001\u0012\u0006\u0012\u0004\u0018\u00010\u00050^ø\u0001\u0000¢\u0006\u0006\b\u008c\u0001\u0010\u008d\u0001JX\u0010\u0091\u0001\u001a\u00020\u0011\"\u0004\b\u0000\u0010z\"\u0005\b\u0001\u0010\u0088\u00012\u000e\u0010\u008a\u0001\u001a\t\u0012\u0004\u0012\u00028\u00010\u0089\u00012$\u0010k\u001a \b\u0001\u0012\u0004\u0012\u00028\u0000\u0012\u000b\u0012\t\u0012\u0004\u0012\u00028\u00010\u008b\u0001\u0012\u0006\u0012\u0004\u0018\u00010\u00050\u008e\u0001H\u0000ø\u0001\u0000¢\u0006\u0006\b\u008f\u0001\u0010\u0090\u0001J\u001a\u0010\u0093\u0001\u001a\u00020\u00112\u0006\u0010\n\u001a\u00020\tH\u0000¢\u0006\u0006\b\u0092\u0001\u0010\u0087\u0001JX\u0010\u0095\u0001\u001a\u00020\u0011\"\u0004\b\u0000\u0010z\"\u0005\b\u0001\u0010\u0088\u00012\u000e\u0010\u008a\u0001\u001a\t\u0012\u0004\u0012\u00028\u00010\u0089\u00012$\u0010k\u001a \b\u0001\u0012\u0004\u0012\u00028\u0000\u0012\u000b\u0012\t\u0012\u0004\u0012\u00028\u00010\u008b\u0001\u0012\u0006\u0012\u0004\u0018\u00010\u00050\u008e\u0001H\u0000ø\u0001\u0000¢\u0006\u0006\b\u0094\u0001\u0010\u0090\u0001J\u000f\u0010\u0096\u0001\u001a\u00020\u0001¢\u0006\u0005\b\u0096\u0001\u0010iJ\u001d\u0010\u0098\u0001\u001a\u00030\u0097\u00012\b\u0010\u0014\u001a\u0004\u0018\u00010\u0005H\u0002¢\u0006\u0006\b\u0098\u0001\u0010\u0099\u0001J\u001c\u0010\u009a\u0001\u001a\u00020/2\b\u0010\u0014\u001a\u0004\u0018\u00010\u0005H\u0002¢\u0006\u0006\b\u009a\u0001\u0010\u009b\u0001J\u0011\u0010\u009c\u0001\u001a\u00020/H\u0007¢\u0006\u0005\b\u009c\u0001\u00101J\u0011\u0010\u009d\u0001\u001a\u00020/H\u0016¢\u0006\u0005\b\u009d\u0001\u00101J$\u0010\u009e\u0001\u001a\u00020\u00012\u0006\u0010\u0014\u001a\u0002032\b\u00104\u001a\u0004\u0018\u00010\u0005H\u0002¢\u0006\u0006\b\u009e\u0001\u0010\u009f\u0001J\"\u0010 \u0001\u001a\u00020\u00012\u0006\u0010\u0014\u001a\u0002032\u0006\u0010\u000e\u001a\u00020\rH\u0002¢\u0006\u0006\b \u0001\u0010¡\u0001J(\u0010¢\u0001\u001a\u0004\u0018\u00010\u00052\b\u0010\u0014\u001a\u0004\u0018\u00010\u00052\b\u0010:\u001a\u0004\u0018\u00010\u0005H\u0002¢\u0006\u0006\b¢\u0001\u0010£\u0001J&\u0010¤\u0001\u001a\u0004\u0018\u00010\u00052\u0006\u0010\u0014\u001a\u0002032\b\u0010:\u001a\u0004\u0018\u00010\u0005H\u0002¢\u0006\u0006\b¤\u0001\u0010¥\u0001J-\u0010¦\u0001\u001a\u00020\u00012\u0006\u0010\u0014\u001a\u0002072\u0006\u0010\u0018\u001a\u0002082\b\u0010:\u001a\u0004\u0018\u00010\u0005H\u0082\u0010¢\u0006\u0006\b¦\u0001\u0010§\u0001J\u0019\u0010©\u0001\u001a\u0004\u0018\u000108*\u00030¨\u0001H\u0002¢\u0006\u0006\b©\u0001\u0010ª\u0001J\u001f\u0010«\u0001\u001a\u00020\u0011*\u00020\u00072\b\u0010 \u001a\u0004\u0018\u00010\rH\u0002¢\u0006\u0005\b«\u0001\u0010yJ&\u0010¬\u0001\u001a\u00060#j\u0002`$*\u00020\r2\n\b\u0002\u0010?\u001a\u0004\u0018\u00010/H\u0004¢\u0006\u0006\b¬\u0001\u0010\u00ad\u0001R\u001b\u0010±\u0001\u001a\t\u0012\u0004\u0012\u00020X0®\u00018F¢\u0006\b\u001a\u0006\b¯\u0001\u0010°\u0001R\u0018\u0010³\u0001\u001a\u0004\u0018\u00010\r8DX\u0084\u0004¢\u0006\u0007\u001a\u0005\b²\u0001\u0010OR\u0016\u0010µ\u0001\u001a\u00020\u00018DX\u0084\u0004¢\u0006\u0007\u001a\u0005\b´\u0001\u0010iR\u0016\u0010·\u0001\u001a\u00020\u00018PX\u0090\u0004¢\u0006\u0007\u001a\u0005\b¶\u0001\u0010iR\u0016\u0010¸\u0001\u001a\u00020\u00018VX\u0096\u0004¢\u0006\u0007\u001a\u0005\b¸\u0001\u0010iR\u0013\u0010¹\u0001\u001a\u00020\u00018F¢\u0006\u0007\u001a\u0005\b¹\u0001\u0010iR\u0013\u0010º\u0001\u001a\u00020\u00018F¢\u0006\u0007\u001a\u0005\bº\u0001\u0010iR\u0013\u0010»\u0001\u001a\u00020\u00018F¢\u0006\u0007\u001a\u0005\b»\u0001\u0010iR\u0016\u0010¼\u0001\u001a\u00020\u00018TX\u0094\u0004¢\u0006\u0007\u001a\u0005\b¼\u0001\u0010iR\u0019\u0010À\u0001\u001a\u0007\u0012\u0002\b\u00030½\u00018F¢\u0006\b\u001a\u0006\b¾\u0001\u0010¿\u0001R\u0016\u0010Â\u0001\u001a\u00020\u00018PX\u0090\u0004¢\u0006\u0007\u001a\u0005\bÁ\u0001\u0010iR\u0015\u0010Æ\u0001\u001a\u00030Ã\u00018F¢\u0006\b\u001a\u0006\bÄ\u0001\u0010Å\u0001R.\u0010Ì\u0001\u001a\u0004\u0018\u00010\u00192\t\u0010Ç\u0001\u001a\u0004\u0018\u00010\u00198@@@X\u0080\u000e¢\u0006\u0010\u001a\u0006\bÈ\u0001\u0010É\u0001\"\u0006\bÊ\u0001\u0010Ë\u0001R\u0017\u0010\u0014\u001a\u0004\u0018\u00010\u00058@X\u0080\u0004¢\u0006\u0007\u001a\u0005\bÍ\u0001\u0010LR\u001e\u0010Ï\u0001\u001a\u0004\u0018\u00010\r*\u0004\u0018\u00010\u00058BX\u0082\u0004¢\u0006\u0007\u001a\u0005\bÎ\u0001\u0010>R\u001b\u0010Ð\u0001\u001a\u00020\u0001*\u0002038BX\u0082\u0004¢\u0006\b\u001a\u0006\bÐ\u0001\u0010Ñ\u0001\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006Õ\u0001"}, d2 = {"Lkotlinx/coroutines/JobSupport;", "", "active", "<init>", "(Z)V", "", "expect", "Lkotlinx/coroutines/NodeList;", "list", "Lkotlinx/coroutines/JobNode;", "node", "addLastAtomic", "(Ljava/lang/Object;Lkotlinx/coroutines/NodeList;Lkotlinx/coroutines/JobNode;)Z", "", "rootCause", "", "exceptions", "", "addSuppressedExceptions", "(Ljava/lang/Throwable;Ljava/util/List;)V", "state", "afterCompletion", "(Ljava/lang/Object;)V", "Lkotlinx/coroutines/ChildJob;", "child", "Lkotlinx/coroutines/ChildHandle;", "attachChild", "(Lkotlinx/coroutines/ChildJob;)Lkotlinx/coroutines/ChildHandle;", "awaitInternal$kotlinx_coroutines_core", "(Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "awaitInternal", "awaitSuspend", "cause", "cancel", "(Ljava/lang/Throwable;)Z", "Ljava/util/concurrent/CancellationException;", "Lkotlinx/coroutines/CancellationException;", "(Ljava/util/concurrent/CancellationException;)V", "cancelCoroutine", "cancelImpl$kotlinx_coroutines_core", "(Ljava/lang/Object;)Z", "cancelImpl", "cancelInternal", "(Ljava/lang/Throwable;)V", "cancelMakeCompleting", "(Ljava/lang/Object;)Ljava/lang/Object;", "cancelParent", "", "cancellationExceptionMessage", "()Ljava/lang/String;", "childCancelled", "Lkotlinx/coroutines/Incomplete;", "update", "completeStateFinalization", "(Lkotlinx/coroutines/Incomplete;Ljava/lang/Object;)V", "Lkotlinx/coroutines/JobSupport$Finishing;", "Lkotlinx/coroutines/ChildHandleNode;", "lastChild", "proposedUpdate", "continueCompleting", "(Lkotlinx/coroutines/JobSupport$Finishing;Lkotlinx/coroutines/ChildHandleNode;Ljava/lang/Object;)V", "createCauseException", "(Ljava/lang/Object;)Ljava/lang/Throwable;", "message", "Lkotlinx/coroutines/JobCancellationException;", "defaultCancellationException$kotlinx_coroutines_core", "(Ljava/lang/String;Ljava/lang/Throwable;)Lkotlinx/coroutines/JobCancellationException;", "defaultCancellationException", "finalizeFinishingState", "(Lkotlinx/coroutines/JobSupport$Finishing;Ljava/lang/Object;)Ljava/lang/Object;", "firstChild", "(Lkotlinx/coroutines/Incomplete;)Lkotlinx/coroutines/ChildHandleNode;", "getCancellationException", "()Ljava/util/concurrent/CancellationException;", "getChildJobCancellationCause", "getCompletedInternal$kotlinx_coroutines_core", "()Ljava/lang/Object;", "getCompletedInternal", "getCompletionExceptionOrNull", "()Ljava/lang/Throwable;", "getFinalRootCause", "(Lkotlinx/coroutines/JobSupport$Finishing;Ljava/util/List;)Ljava/lang/Throwable;", "getOrPromoteCancellingList", "(Lkotlinx/coroutines/Incomplete;)Lkotlinx/coroutines/NodeList;", "exception", "handleJobException", "handleOnCompletionException$kotlinx_coroutines_core", "handleOnCompletionException", "Lkotlinx/coroutines/Job;", "parent", "initParentJob", "(Lkotlinx/coroutines/Job;)V", "onCancelling", "invokeImmediately", "Lkotlin/Function1;", "Lkotlin/ParameterName;", "name", "Lkotlinx/coroutines/CompletionHandler;", "handler", "Lkotlinx/coroutines/DisposableHandle;", "invokeOnCompletion", "(ZZLkotlin/jvm/functions/Function1;)Lkotlinx/coroutines/DisposableHandle;", "(Lkotlin/jvm/functions/Function1;)Lkotlinx/coroutines/DisposableHandle;", "join", "joinInternal", "()Z", "joinSuspend", "block", "", "loopOnState", "(Lkotlin/jvm/functions/Function1;)Ljava/lang/Void;", "makeCancelling", "makeCompleting$kotlinx_coroutines_core", "makeCompleting", "makeCompletingOnce$kotlinx_coroutines_core", "makeCompletingOnce", "makeNode", "(Lkotlin/jvm/functions/Function1;Z)Lkotlinx/coroutines/JobNode;", "nameString$kotlinx_coroutines_core", "nameString", "notifyCancelling", "(Lkotlinx/coroutines/NodeList;Ljava/lang/Throwable;)V", "T", "notifyHandlers", "onCompletionInternal", "onStart", "()V", "Lkotlinx/coroutines/ParentJob;", "parentJob", "parentCancelled", "(Lkotlinx/coroutines/ParentJob;)V", "Lkotlinx/coroutines/Empty;", "promoteEmptyToNodeList", "(Lkotlinx/coroutines/Empty;)V", "promoteSingleToNodeList", "(Lkotlinx/coroutines/JobNode;)V", "R", "Lkotlinx/coroutines/selects/SelectInstance;", "select", "Lkotlin/coroutines/Continuation;", "registerSelectClause0", "(Lkotlinx/coroutines/selects/SelectInstance;Lkotlin/jvm/functions/Function1;)V", "Lkotlin/Function2;", "registerSelectClause1Internal$kotlinx_coroutines_core", "(Lkotlinx/coroutines/selects/SelectInstance;Lkotlin/jvm/functions/Function2;)V", "registerSelectClause1Internal", "removeNode$kotlinx_coroutines_core", "removeNode", "selectAwaitCompletion$kotlinx_coroutines_core", "selectAwaitCompletion", "start", "", "startInternal", "(Ljava/lang/Object;)I", "stateString", "(Ljava/lang/Object;)Ljava/lang/String;", "toDebugString", "toString", "tryFinalizeSimpleState", "(Lkotlinx/coroutines/Incomplete;Ljava/lang/Object;)Z", "tryMakeCancelling", "(Lkotlinx/coroutines/Incomplete;Ljava/lang/Throwable;)Z", "tryMakeCompleting", "(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;", "tryMakeCompletingSlowPath", "(Lkotlinx/coroutines/Incomplete;Ljava/lang/Object;)Ljava/lang/Object;", "tryWaitForChild", "(Lkotlinx/coroutines/JobSupport$Finishing;Lkotlinx/coroutines/ChildHandleNode;Ljava/lang/Object;)Z", "Lkotlinx/coroutines/internal/LockFreeLinkedListNode;", "nextChild", "(Lkotlinx/coroutines/internal/LockFreeLinkedListNode;)Lkotlinx/coroutines/ChildHandleNode;", "notifyCompletion", "toCancellationException", "(Ljava/lang/Throwable;Ljava/lang/String;)Ljava/util/concurrent/CancellationException;", "Lkotlin/sequences/Sequence;", "getChildren", "()Lkotlin/sequences/Sequence;", "children", "getCompletionCause", "completionCause", "getCompletionCauseHandled", "completionCauseHandled", "getHandlesException$kotlinx_coroutines_core", "handlesException", "isActive", "isCancelled", "isCompleted", "isCompletedExceptionally", "isScopedCoroutine", "Lkotlin/coroutines/CoroutineContext$Key;", "getKey", "()Lkotlin/coroutines/CoroutineContext$Key;", "key", "getOnCancelComplete$kotlinx_coroutines_core", "onCancelComplete", "Lkotlinx/coroutines/selects/SelectClause0;", "getOnJoin", "()Lkotlinx/coroutines/selects/SelectClause0;", "onJoin", "value", "getParentHandle$kotlinx_coroutines_core", "()Lkotlinx/coroutines/ChildHandle;", "setParentHandle$kotlinx_coroutines_core", "(Lkotlinx/coroutines/ChildHandle;)V", "parentHandle", "getState$kotlinx_coroutines_core", "getExceptionOrNull", "exceptionOrNull", "isCancelling", "(Lkotlinx/coroutines/Incomplete;)Z", "AwaitContinuation", "ChildCompletion", "Finishing", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, QPLConfigConstants.DUMMY_INSTANCE_KEY}, xi = 48)
@Deprecated(level = DeprecationLevel.ERROR, message = "This is internal API and may be removed in the future releases")
/* loaded from: classes2.dex */
public class QK implements QQ {
    public static final /* synthetic */ AtomicReferenceFieldUpdater A00 = AtomicReferenceFieldUpdater.newUpdater(QK.class, Object.class, "_state");

    @NotNull
    public volatile /* synthetic */ Object _parentHandle;

    @NotNull
    public volatile /* synthetic */ Object _state;

    @Override // kotlin.EN
    public final <R> R A0p(R r, @NotNull AnonymousClass73<? super R, ? super C7P, ? extends R> anonymousClass73) {
        DA.A01(2, anonymousClass73);
        return anonymousClass73.A1F(r, this);
    }

    public static final String A02(Object obj) {
        if (!(obj instanceof QP)) {
            return obj instanceof R4 ? !((R4) obj).getA00() ? "New" : "Active" : obj instanceof C0207Qj ? "Cancelled" : "Completed";
        }
        QP qp = (QP) obj;
        return qp._rootCause != null ? "Cancelling" : qp._isCompleting != 0 ? "Completing" : "Active";
    }

    private final Throwable A03(Object obj) {
        if (obj == null || (obj instanceof Throwable)) {
            Throwable th = (Throwable) obj;
            return th == null ? new Oh(A0D(), null, this) : th;
        }
        QK qk = (QK) obj;
        Object A0C = qk.A0C();
        Throwable th2 = null;
        if (A0C instanceof QP) {
            th2 = (Throwable) ((QP) A0C)._rootCause;
        } else if (A0C instanceof C0207Qj) {
            th2 = ((C0207Qj) A0C).A00;
        } else if (A0C instanceof R4) {
            throw AnonymousClass00.A05(DA.A00("Cannot be cancelling child in this state: ", A0C));
        }
        if (th2 instanceof CancellationException) {
            Throwable th3 = th2;
            if (th2 != null) {
                return th3;
            }
        }
        return new Oh(DA.A00("Parent job is ", A02(A0C)), th2, qk);
    }

    public static final C0203Qf A04(QW qw) {
        while (!(qw instanceof C0222Qy) && (qw.A02() instanceof C0218Qu)) {
            QW A002 = QW.A00(qw);
            if (A002 == null) {
                Object obj = qw._prev;
                while (true) {
                    A002 = (QW) obj;
                    if (!(A002 instanceof C0222Qy) && (A002.A02() instanceof C0218Qu)) {
                        obj = A002._prev;
                    }
                }
            }
            qw = A002;
        }
        while (true) {
            qw = qw.A03();
            if ((qw instanceof C0222Qy) || !(qw.A02() instanceof C0218Qu)) {
                if (qw instanceof C0203Qf) {
                    return (C0203Qf) qw;
                }
                if (qw instanceof C0223Qz) {
                    return null;
                }
            }
        }
    }

    public static C0164Nr A05(Object obj, Object obj2, Throwable th) {
        return new C0164Nr("Exception in completion handler " + obj + " for " + obj2, th);
    }

    private final void A07(Object obj, R4 r4) {
        C0207Qj c0207Qj;
        P4 p4 = (P4) this._parentHandle;
        if (p4 != null) {
            p4.A0h();
            this._parentHandle = R0.A00;
        }
        Throwable th = null;
        if ((obj instanceof C0207Qj) && (c0207Qj = (C0207Qj) obj) != null) {
            th = c0207Qj.A00;
        }
        if (r4 instanceof QR) {
            try {
                ((QR) r4).A04(th);
                return;
            } catch (Throwable th2) {
                C0164Nr A05 = A05(r4, this, th2);
                if (!(this instanceof QM)) {
                    throw A05;
                }
                C0161Nn.A00(A05, ((QM) this).A00);
                return;
            }
        }
        C0223Qz a00 = r4.getA00();
        if (a00 != null) {
            C0164Nr c0164Nr = null;
            for (QW qw = (QW) a00.A02(); !DA.A09(qw, a00); qw = qw.A03()) {
                if (qw instanceof QR) {
                    AbstractC0220Qw abstractC0220Qw = (AbstractC0220Qw) qw;
                    try {
                        abstractC0220Qw.A04(th);
                    } catch (Throwable th3) {
                        if (c0164Nr == null) {
                            c0164Nr = A05(abstractC0220Qw, this, th3);
                        } else {
                            C7e.A00(c0164Nr, th3);
                        }
                    }
                }
            }
            if (c0164Nr != null) {
                if (!(this instanceof QM)) {
                    throw c0164Nr;
                }
                C0161Nn.A00(c0164Nr, ((QM) this).A00);
            }
        }
    }

    public static final void A09(QR qr, QK qk) {
        C0223Qz c0223Qz = new C0223Qz();
        QW.A01.lazySet(c0223Qz, qr);
        AtomicReferenceFieldUpdater atomicReferenceFieldUpdater = QW.A00;
        atomicReferenceFieldUpdater.lazySet(c0223Qz, qr);
        while (true) {
            if (qr.A02() != qr) {
                break;
            } else if (atomicReferenceFieldUpdater.compareAndSet(qr, qr, c0223Qz)) {
                QW.A01(c0223Qz, qr);
                break;
            }
        }
        A00.compareAndSet(qk, qr, qr.A03());
    }

    public static final boolean A0A(Object obj, QR qr, QK qk, C0223Qz c0223Qz) {
        QW A002;
        AtomicReferenceFieldUpdater atomicReferenceFieldUpdater;
        C0215Qr c0215Qr = new C0215Qr(obj, qk, qr);
        do {
            A002 = QW.A00(c0223Qz);
            if (A002 == null) {
                Object obj2 = c0223Qz._prev;
                while (true) {
                    A002 = (QW) obj2;
                    if ((A002 instanceof C0222Qy) || !(A002.A02() instanceof C0218Qu)) {
                        break;
                    }
                    obj2 = A002._prev;
                }
            }
            QW.A01.lazySet(qr, A002);
            atomicReferenceFieldUpdater = QW.A00;
            atomicReferenceFieldUpdater.lazySet(qr, c0223Qz);
            ((AbstractC0216Qs) c0215Qr).A00 = c0223Qz;
        } while (!atomicReferenceFieldUpdater.compareAndSet(A002, c0223Qz, c0215Qr));
        return c0215Qr.A00(A002) == null;
    }

    /* JADX WARN: Code restructure failed: missing block: B:15:0x0021, code lost:
    
        if (r1 == kotlin.C0221Qx.A04) goto L16;
     */
    /* JADX WARN: Code restructure failed: missing block: B:52:0x00b2, code lost:
    
        r1 = r3;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final boolean A0B(@org.jetbrains.annotations.Nullable java.lang.Object r9, kotlin.QK r10) {
        /*
            Method dump skipped, instructions count: 213
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.QK.A0B(java.lang.Object, X.QK):boolean");
    }

    @Nullable
    public final Object A0C() {
        while (true) {
            Object obj = this._state;
            if (!(obj instanceof AbstractC0209Ql)) {
                return obj;
            }
            ((AbstractC0209Ql) obj).A00(this);
        }
    }

    @NotNull
    public final String A0D() {
        return this instanceof QM ? DA.A00(getClass().getSimpleName(), " was cancelled") : "Job was cancelled";
    }

    @NotNull
    public final String toString() {
        StringBuilder sb = new StringBuilder();
        sb.append(getClass().getSimpleName() + '{' + A02(A0C()) + '}');
        return C0143Md.A03(this, sb);
    }

    public QK(boolean z) {
        this._state = z ? C0221Qx.A00 : C0221Qx.A01;
        this._parentHandle = null;
    }

    private final C0223Qz A06(R4 r4) {
        C0223Qz a00 = r4.getA00();
        if (a00 != null) {
            return a00;
        }
        if (r4 instanceof C0211Qn) {
            return new C0223Qz();
        }
        if (!(r4 instanceof QR)) {
            throw AnonymousClass00.A05(DA.A00("State should have list: ", r4));
        }
        A09((QR) r4, this);
        return null;
    }

    private final void A08(Throwable th, C0223Qz c0223Qz) {
        C0164Nr c0164Nr = null;
        for (QW qw = (QW) c0223Qz.A02(); !DA.A09(qw, c0223Qz); qw = qw.A03()) {
            if (qw instanceof RE) {
                AbstractC0220Qw abstractC0220Qw = (AbstractC0220Qw) qw;
                try {
                    abstractC0220Qw.A04(th);
                } catch (Throwable th2) {
                    if (c0164Nr == null) {
                        c0164Nr = A05(abstractC0220Qw, this, th2);
                    } else {
                        C7e.A00(c0164Nr, th2);
                    }
                }
            }
        }
        if (c0164Nr != null) {
            if (!(this instanceof QM)) {
                throw c0164Nr;
            }
            C0161Nn.A00(c0164Nr, ((QM) this).A00);
        }
        InterfaceC0214Qq interfaceC0214Qq = (InterfaceC0214Qq) this._parentHandle;
        if (interfaceC0214Qq == null || interfaceC0214Qq == R0.A00) {
            return;
        }
        interfaceC0214Qq.A0Z(th);
    }

    @Override // kotlin.C7P, kotlin.EN
    @Nullable
    public final <E extends C7P> E A0q(@NotNull EO<E> eo) {
        return (E) EP.A00(this, eo);
    }

    @Override // kotlin.QQ
    @NotNull
    public final CancellationException A0t() {
        CancellationException cancellationException;
        CancellationException cancellationException2;
        Object A0C = A0C();
        if (A0C instanceof QP) {
            Throwable th = (Throwable) ((QP) A0C)._rootCause;
            if (th != null) {
                String A002 = DA.A00(getClass().getSimpleName(), " is cancelling");
                if ((th instanceof CancellationException) && (cancellationException2 = (CancellationException) th) != null) {
                    return cancellationException2;
                }
                if (A002 == null) {
                    A002 = A0D();
                }
                return new Oh(A002, th, this);
            }
        } else if (!(A0C instanceof R4)) {
            if (!(A0C instanceof C0207Qj)) {
                return new Oh(DA.A00(getClass().getSimpleName(), " has completed normally"), null, this);
            }
            Throwable th2 = ((C0207Qj) A0C).A00;
            return (!(th2 instanceof CancellationException) || (cancellationException = (CancellationException) th2) == null) ? new Oh(A0D(), th2, this) : cancellationException;
        }
        throw AnonymousClass00.A05(DA.A00("Job is still new or active: ", this));
    }

    @Override // kotlin.QQ
    public final boolean A1G() {
        Object A0C = A0C();
        return (A0C instanceof R4) && ((R4) A0C).getA00();
    }

    @Override // kotlin.EN
    @NotNull
    public final EN A1S(@NotNull EO<?> eo) {
        return EP.A01(this, eo);
    }

    @Override // kotlin.EN
    @NotNull
    public final EN A1Z(@NotNull EN en) {
        return EP.A02(this, en);
    }

    @Override // kotlin.C7P
    @NotNull
    public final EO<?> A13() {
        return QQ.A00;
    }

    public static final Object A00(Object obj, Object obj2, QK qk) {
        boolean z;
        boolean z2;
        C0203Qf c0203Qf;
        C0197Pr c0197Pr;
        if (!(obj instanceof R4)) {
            return C0221Qx.A02;
        }
        if (((obj instanceof C0211Qn) || (obj instanceof QR)) && !(obj instanceof C0203Qf) && !(obj2 instanceof C0207Qj)) {
            R4 r4 = (R4) obj;
            AtomicReferenceFieldUpdater atomicReferenceFieldUpdater = A00;
            Object obj3 = obj2;
            if (obj2 instanceof R4) {
                obj3 = new RF((R4) obj3);
            }
            if (atomicReferenceFieldUpdater.compareAndSet(qk, r4, obj3)) {
                qk.A07(obj2, r4);
                z = true;
            } else {
                z = false;
            }
            if (z) {
                return obj2;
            }
        } else {
            R4 r42 = (R4) obj;
            C0223Qz A06 = qk.A06(r42);
            if (A06 != null) {
                QP qp = r42 instanceof QP ? (QP) r42 : null;
                if (qp == null) {
                    qp = new QP(null, A06);
                }
                synchronized (qp) {
                    if (qp._isCompleting != 0) {
                        c0197Pr = C0221Qx.A02;
                    } else {
                        qp._isCompleting = 1;
                        if (qp != r42 && !A00.compareAndSet(qk, r42, qp)) {
                            c0197Pr = C0221Qx.A03;
                        } else {
                            boolean z3 = ((Throwable) qp._rootCause) != null;
                            C0207Qj c0207Qj = obj2 instanceof C0207Qj ? (C0207Qj) obj2 : null;
                            if (c0207Qj != null) {
                                qp.A00(c0207Qj.A00);
                            }
                            Throwable th = z3 ^ true ? (Throwable) qp._rootCause : null;
                            if (th != null) {
                                qk.A08(th, A06);
                            }
                            C0203Qf c0203Qf2 = null;
                            if (!(r42 instanceof C0203Qf) || (c0203Qf = (C0203Qf) r42) == null) {
                                C0223Qz a00 = r42.getA00();
                                if (a00 != null) {
                                    c0203Qf2 = A04(a00);
                                }
                            } else {
                                c0203Qf2 = c0203Qf;
                            }
                            if (c0203Qf2 != null) {
                                while (true) {
                                    if (QS.A00(new C0201Qd(obj2, c0203Qf2, qp, qk), c0203Qf2.A00, 1, false) != R0.A00) {
                                        z2 = true;
                                        break;
                                    }
                                    c0203Qf2 = A04(c0203Qf2);
                                    if (c0203Qf2 == null) {
                                        z2 = false;
                                        break;
                                    }
                                }
                                if (z2) {
                                    return C0221Qx.A04;
                                }
                            }
                            return A01(obj2, qp, qk);
                        }
                    }
                    return c0197Pr;
                }
            }
        }
        return C0221Qx.A03;
    }

    /* JADX WARN: Removed duplicated region for block: B:25:0x0064 A[Catch: all -> 0x0115, TryCatch #0 {, blocks: (B:8:0x000d, B:10:0x0011, B:11:0x0017, B:13:0x001d, B:15:0x003a, B:17:0x0040, B:18:0x0043, B:20:0x004e, B:22:0x0054, B:23:0x005d, B:25:0x0064, B:26:0x0075, B:28:0x007b, B:33:0x0085, B:36:0x0089, B:39:0x008f, B:73:0x0093, B:74:0x0097, B:76:0x009e, B:79:0x00a6, B:81:0x00aa, B:87:0x0022, B:89:0x0026, B:90:0x0030, B:92:0x0034, B:93:0x010a, B:94:0x0114), top: B:7:0x000d }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object A01(java.lang.Object r7, kotlin.QP r8, kotlin.QK r9) {
        /*
            Method dump skipped, instructions count: 280
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.QK.A01(java.lang.Object, X.QP, X.QK):java.lang.Object");
    }
}
